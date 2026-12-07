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
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagCURSOR *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  struct tagCURSOR *VirtualizedDpiCursor; // r13
  UNICODE_STRING *v19; // rsi
  UNICODE_STRING *v20; // rdi
  int ULongFromUser; // eax
  __int64 CurrentProcessWow64Process; // rax
  int v23; // ebx
  __int128 v25; // [rsp+60h] [rbp-68h]
  __int128 v26; // [rsp+70h] [rbp-58h]
  __int128 v27; // [rsp+80h] [rbp-48h] BYREF
  __int128 v28; // [rsp+90h] [rbp-38h] BYREF
  _BYTE v29[8]; // [rsp+A0h] [rbp-28h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-20h]

  v27 = 0LL;
  v28 = 0LL;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v29, v10, v11, v12);
  v13 = (struct tagCURSOR *)HMValidateHandleWithDescriptor((__int64)IconOrCursorHandle, 3u, 0);
  if ( v13 )
  {
    VirtualizedDpiCursor = GetVirtualizedDpiCursor(v13, v14, v16, v17);
    if ( Name )
    {
      DWORD1(v25) = 0;
      LODWORD(v25) = RtlReadULongFromUser((unsigned int *)&Name->Length);
      *((_QWORD *)&v25 + 1) = RtlReadULong64FromUser(&Name->Buffer);
      v27 = v25;
      ProbeForWrite(*((volatile void **)&v25 + 1), WORD1(v25), 2u);
      v19 = (UNICODE_STRING *)&v27;
    }
    else
    {
      v19 = 0LL;
    }
    if ( ResourceId )
    {
      DWORD1(v26) = 0;
      LODWORD(v26) = RtlReadULongFromUser((unsigned int *)&ResourceId->Length);
      *((_QWORD *)&v26 + 1) = RtlReadULong64FromUser(&ResourceId->Buffer);
      v28 = v26;
      ProbeForWrite(*((volatile void **)&v26 + 1), WORD1(v26), 2u);
      v20 = (UNICODE_STRING *)&v28;
    }
    else
    {
      v20 = 0LL;
    }
    if ( ColorBits )
    {
      ULongFromUser = RtlReadULongFromUser(ColorBits);
      RtlWriteULongToUser(ColorBits, ULongFromUser);
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(Iconinfo, 0x20uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v23 = (unsigned __int8)_InternalGetIconInfo(
                             VirtualizedDpiCursor,
                             Iconinfo,
                             v19,
                             v20,
                             ColorBits,
                             IsCursorHandle != 0);
    if ( Name )
    {
      *(_DWORD *)(&v19->MaximumLength + 1) = 0;
      *Name = *v19;
    }
    if ( ResourceId )
    {
      *(_DWORD *)(&v20->MaximumLength + 1) = 0;
      *ResourceId = *v20;
    }
  }
  else
  {
    v23 = 0;
  }
  if ( v29[0] )
  {
    --*(_DWORD *)(v30 + 28);
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return v23;
}
