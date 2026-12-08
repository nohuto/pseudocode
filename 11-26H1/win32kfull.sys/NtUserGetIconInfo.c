/*
 * XREFs of NtUserGetIconInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     HMValidateHandleWithDescriptor
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 */

BOOL NtUserGetIconInfo(
        HICON IconOrCursorHandle,
        PICONINFO Iconinfo,
        PUNICODE_STRING Name,
        PUNICODE_STRING ResourceId,
        PULONG ColorBits,
        LOGICAL IsCursorHandle)
{
  __int64 v10; // rdx
  struct tagCURSOR *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagCURSOR *VirtualizedDpiCursor; // r13
  UNICODE_STRING *v15; // rsi
  UNICODE_STRING *v16; // rdi
  int ULongFromUser; // eax
  __int64 CurrentProcessWow64Process; // rax
  int v19; // ebx
  __int128 v21; // [rsp+60h] [rbp-68h]
  __int128 v22; // [rsp+70h] [rbp-58h]
  __int128 v23; // [rsp+80h] [rbp-48h] BYREF
  __int128 v24; // [rsp+90h] [rbp-38h] BYREF
  _BYTE v25[8]; // [rsp+A0h] [rbp-28h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-20h]

  v23 = 0LL;
  v24 = 0LL;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v25, v10);
  v11 = (struct tagCURSOR *)HMValidateHandleWithDescriptor((__int64)IconOrCursorHandle, 3u, 0);
  if ( v11 )
  {
    VirtualizedDpiCursor = GetVirtualizedDpiCursor(v11, v12);
    if ( Name )
    {
      DWORD1(v21) = 0;
      LODWORD(v21) = RtlReadULongFromUser((unsigned int *)&Name->Length);
      *((_QWORD *)&v21 + 1) = RtlReadULong64FromUser(&Name->Buffer);
      v23 = v21;
      ProbeForWrite(*((volatile void **)&v21 + 1), WORD1(v21), 2u);
      v15 = (UNICODE_STRING *)&v23;
    }
    else
    {
      v15 = 0LL;
    }
    if ( ResourceId )
    {
      DWORD1(v22) = 0;
      LODWORD(v22) = RtlReadULongFromUser((unsigned int *)&ResourceId->Length);
      *((_QWORD *)&v22 + 1) = RtlReadULong64FromUser(&ResourceId->Buffer);
      v24 = v22;
      ProbeForWrite(*((volatile void **)&v22 + 1), WORD1(v22), 2u);
      v16 = (UNICODE_STRING *)&v24;
    }
    else
    {
      v16 = 0LL;
    }
    if ( ColorBits )
    {
      ULongFromUser = RtlReadULongFromUser(ColorBits);
      RtlWriteULongToUser(ColorBits, ULongFromUser);
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(Iconinfo, 0x20uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v19 = (unsigned __int8)_InternalGetIconInfo(
                             VirtualizedDpiCursor,
                             Iconinfo,
                             v15,
                             v16,
                             ColorBits,
                             IsCursorHandle != 0);
    if ( Name )
    {
      *(_DWORD *)(&v15->MaximumLength + 1) = 0;
      *Name = *v15;
    }
    if ( ResourceId )
    {
      *(_DWORD *)(&v16->MaximumLength + 1) = 0;
      *ResourceId = *v16;
    }
  }
  else
  {
    v19 = 0;
  }
  if ( v25[0] )
  {
    --*(_DWORD *)(v26 + 28);
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v19;
}
