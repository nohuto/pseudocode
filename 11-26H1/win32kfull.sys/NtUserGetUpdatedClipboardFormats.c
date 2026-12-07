/*
 * XREFs of NtUserGetUpdatedClipboardFormats
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?CheckClipboardAccessForIntegrityLevel@@YAHUtagUIPI_INFO@@0@Z
 *     ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 *     ?IsClipFormatVisibleToConsumer@@YA_NIAEBUtagUIPI_INFO@@0@Z
 *     ?IsFmtBlocked@@YAHI@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetUpdatedClipboardFormats(__int64 a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // esi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // r14
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagWINDOWSTATION *v9; // r13
  __int64 v10; // rax
  unsigned int v11; // ebx
  int ULongFromUser; // eax
  unsigned int v13; // r15d
  unsigned int v14; // r12d
  unsigned int *v15; // rsi
  __int64 *v16; // rbx
  char v17; // al
  int v18; // ecx
  __int64 v19; // xmm0_8
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rbx
  int v25; // eax
  __int64 v27; // [rsp+20h] [rbp-88h] BYREF
  int v28; // [rsp+28h] [rbp-80h]
  int v29; // [rsp+4Ch] [rbp-5Ch]
  __int64 v30; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-50h]
  __int64 v32; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-40h]

  v3 = a2;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v5 = CurrentProcessWin32Process;
  v6 = 0;
  if ( CurrentProcessWin32Process )
  {
    v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  EnterLeaveCritShared::EnterLeaveCritShared(&v27, 1LL);
  v9 = CheckClipboardAccess();
  if ( v9 )
  {
    v10 = PsGetCurrentProcessWin32Process(v8);
    if ( v10 )
    {
      v10 &= -(__int64)(*(_QWORD *)v10 != 0LL);
    }
    v27 = *(_QWORD *)(v10 + 304);
    v28 = *(_DWORD *)(v10 + 312);
    v11 = CountNumClipFormatForIL((const struct tagUIPI_INFO *)&v27, (__int64)v9);
    ULongFromUser = RtlReadULongFromUser(a3);
    RtlWriteULongToUser(a3, ULongFromUser);
    *a3 = v11;
    if ( v3 < v11 )
    {
      UserSetLastError(122);
      goto LABEL_21;
    }
    v13 = 0;
    v14 = 0;
    while ( 1 )
    {
      if ( v13 >= *((_DWORD *)v9 + 26) || v14 >= v3 )
      {
        v6 = 1;
        break;
      }
      v15 = (unsigned int *)(*((_QWORD *)v9 + 12) + 32LL * v13);
      v16 = (__int64 *)(v15 + 5);
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        v17 = IsClipFormatVisibleToConsumer(
                *v15,
                (const struct tagUIPI_INFO *)(v15 + 5),
                (const struct tagUIPI_INFO *)(v5 + 304));
      }
      else
      {
        v18 = *(_DWORD *)(v5 + 312);
        v19 = *v16;
        v20 = v15[7];
        v27 = *(_QWORD *)(v5 + 304);
        v28 = v18;
        v30 = v19;
        v31 = v20;
        if ( !(unsigned int)CheckClipboardAccessForIntegrityLevel(&v30, (__int64)&v27)
          && (unsigned int)IsFmtBlocked(*v15, v21, v22, v23) )
        {
          goto LABEL_18;
        }
        v17 = 1;
      }
      if ( v17 )
      {
        v24 = 4LL * v14;
        v25 = RtlReadULongFromUser((unsigned int *)(v24 + a1));
        RtlWriteULongToUser((_DWORD *)(v24 + a1), v25);
        v8 = *v15;
        *(_DWORD *)(a1 + v24) = v8;
        v29 = ++v14;
        goto LABEL_19;
      }
LABEL_18:
      v32 = *v16;
      v33 = v15[7];
      EtwTraceUIPIClipboardError(0LL, v5, *v15, (__int64)&v32);
LABEL_19:
      ++v13;
      v3 = a2;
    }
  }
LABEL_21:
  UserSessionSwitchLeaveCrit(v8, v7);
  return v6;
}
