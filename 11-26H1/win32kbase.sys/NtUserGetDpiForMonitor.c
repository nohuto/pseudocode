/*
 * XREFs of NtUserGetDpiForMonitor
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     DrvGetCurrentDpiInfoFromHDev
 *     EngMulDiv
 *     HMValidateSharedHandle
 *     memset
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     UserSetLastStatus
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall NtUserGetDpiForMonitor(__int64 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  INT v8; // r15d
  INT v9; // r12d
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // r13
  int v15; // r13d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v22; // rdx
  INT v23; // r14d
  NTSTATUS CurrentDpiInfoFromHDev; // eax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  INT v28; // esi
  __int64 v29; // rcx
  __int64 v30; // rax
  INT v31; // esi
  INT v32; // eax
  INT v33[24]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v34; // [rsp+90h] [rbp-38h] BYREF

  v8 = 0;
  v9 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v34, 1LL, (__int64)a3);
  v12 = HMValidateSharedHandle(a1, v10, v11);
  v13 = v12;
  if ( v12 )
  {
    v14 = *(_QWORD *)(v12 + 80);
    if ( v14 )
    {
      if ( !a2 )
      {
        v15 = 1;
        if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
        {
          v8 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 40) + 60LL);
        }
        else if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 1 )
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v20);
          v22 = CurrentProcessWin32Process;
          if ( CurrentProcessWin32Process )
          {
            v22 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
          }
          v8 = *(unsigned __int16 *)(v22 + 272);
        }
        else
        {
          v8 = 96;
        }
        v9 = v8;
LABEL_9:
        RtlWriteULongToUser(a3, v8);
        RtlWriteULongToUser(a4, v9);
        goto LABEL_4;
      }
      v23 = 96;
      memset(v33, 0, sizeof(v33));
      CurrentDpiInfoFromHDev = DrvGetCurrentDpiInfoFromHDev(v14, (__int64)v33);
      if ( CurrentDpiInfoFromHDev < 0 )
      {
        v15 = 0;
        UserSetLastStatus(CurrentDpiInfoFromHDev);
        goto LABEL_4;
      }
      v15 = 1;
      if ( a2 == 2 )
      {
        if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
        {
          v8 = v33[10];
          v9 = v33[11];
        }
        else
        {
          if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 1 )
          {
            v26 = PsGetCurrentProcessWin32Process(v25);
            v27 = v26;
            if ( v26 )
            {
              v27 = -(__int64)(*(_QWORD *)v26 != 0LL) & v26;
            }
            v23 = *(unsigned __int16 *)(v27 + 272);
          }
          v28 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 40) + 60LL);
          v8 = EngMulDiv(v33[10], v23, v28);
          v9 = EngMulDiv(v33[11], v23, v28);
        }
        if ( (v33[23] & 1) != 0 || (v33[23] & 2) != 0 || !v8 )
        {
          v9 = 0;
          v8 = 0;
          UserSetLastError(50);
          v15 = 0;
        }
        goto LABEL_40;
      }
      if ( a2 == 1 )
      {
        if ( !v33[14] || (v33[23] & 2) != 0 )
        {
          v9 = 96;
          v8 = 96;
        }
        else
        {
          v8 = EngMulDiv(v33[14], 96, 100);
          v9 = EngMulDiv(v33[15], 96, 100);
        }
        if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 1 )
        {
          v30 = PsGetCurrentProcessWin32Process(v29);
          if ( v30 )
          {
            v30 &= -(__int64)(*(_QWORD *)v30 != 0LL);
          }
          v31 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 40) + 60LL);
          v23 = *(unsigned __int16 *)(v30 + 272);
        }
        else
        {
          if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
          {
            goto LABEL_40;
          }
          v31 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 40) + 60LL);
        }
        v8 = EngMulDiv(v8, v23, v31);
        v9 = EngMulDiv(v9, v23, v31);
      }
LABEL_40:
      if ( SLOBYTE(v33[23]) < 0 )
      {
        v32 = v9;
        v9 = v8;
        v8 = v32;
      }
      goto LABEL_9;
    }
  }
  v15 = 0;
  UserSetLastError(6);
LABEL_4:
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  return v15;
}
