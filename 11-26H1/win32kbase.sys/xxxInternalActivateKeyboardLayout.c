/*
 * XREFs of xxxInternalActivateKeyboardLayout
 * Callers:
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     xxxActivateKeyboardLayout
 * Callees:
 *     ??0?$Win32HMThreadLock@UtagKL@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagKL@@@Z
 *     ??1?$Win32HMThreadLock@UtagKL@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ApiSetEditionImmActivateLayout
 *     ApiSetEditionImmActivateThreadsLayout
 *     ApiSetEditionNotifyShellLanguageHook
 *     ApiSetEditionSendIMENotification
 *     HMAssignmentLock
 *     IsKeyboardDelegationTarget
 *     xxxChangeForegroundKeyboardTable
 *     xxxWindowEvent
 */

__int64 __fastcall xxxInternalActivateKeyboardLayout(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v7; // r12d
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  _DWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rsi
  bool v22; // zf
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v30; // [rsp+30h] [rbp-68h]
  char *v31; // [rsp+50h] [rbp-48h] BYREF
  __int64 v32; // [rsp+58h] [rbp-40h]
  _QWORD v33[2]; // [rsp+60h] [rbp-38h] BYREF

  v7 = a3 & 0x100;
  v10 = PtiCurrent();
  v12 = *((_QWORD *)v10 + 59);
  if ( v12 )
  {
    v9 = *(_QWORD *)(v12 + 40);
    v30 = v9;
  }
  else
  {
    v12 = 0LL;
    v30 = 0LL;
  }
  if ( (a3 & 0x40000000) != 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v9, v8, v11) + 15192) = (a3 >> 15) & 2;
  }
  if ( v7 || a2 != *((_QWORD *)v10 + 59) )
  {
    *(_WORD *)(a2 + 74) = 0;
    Win32HMThreadLock<tagKL>::Win32HMThreadLock<tagKL>(v33, (__int64)v10, v12);
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 8) != 0 )
    {
      v31 = (char *)v10 + 472;
      v32 = a2;
      HMAssignmentLock((__int64)&v31, 0LL, v15);
      v18 = *(unsigned __int16 *)(a2 + 72);
      *(_WORD *)(*((_QWORD *)v10 + 64) + 152LL) = v18;
    }
    else
    {
      v19 = *(_DWORD **)(W32GetUserSessionState(v14, v13, v15) + 21040);
      if ( v7 )
      {
        v20 = *((_QWORD *)v10 + 57);
        v21 = *(_QWORD *)(v20 + 344);
        if ( (*v19 & 4) != 0 )
        {
          v22 = (unsigned int)ApiSetEditionImmActivateThreadsLayout(*(_QWORD *)(v20 + 344), v16, a2) == 0;
        }
        else
        {
          v18 = 0LL;
          while ( v21 )
          {
            v16 = v21 + 472;
            if ( *(_QWORD *)(v21 + 472) != a2
              && (_InterlockedCompareExchange((volatile signed __int32 *)(v21 + 520), 0, 0) & 1) == 0 )
            {
              v31 = (char *)(v21 + 472);
              v32 = a2;
              HMAssignmentLock((__int64)&v31, 0LL, v17);
              *(_WORD *)(*(_QWORD *)(v21 + 512) + 152LL) = *(_WORD *)(a2 + 72);
              *(_QWORD *)(*(_QWORD *)(v21 + 512) + 144LL) = *(_QWORD *)(a2 + 40);
              v18 = 1LL;
            }
            v21 = *(_QWORD *)(v21 + 696);
          }
          v22 = (_DWORD)v18 == 0;
        }
        if ( v22 )
        {
          goto LABEL_44;
        }
      }
      else
      {
        if ( (*v19 & 4) != 0 )
        {
          ApiSetEditionImmActivateLayout((__int64)v10, a2);
        }
        else
        {
          v31 = (char *)v10 + 472;
          v32 = a2;
          HMAssignmentLock((__int64)&v31, 0LL, v17);
        }
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 1) == 0 )
        {
          *(_WORD *)(*((_QWORD *)v10 + 64) + 152LL) = *(_WORD *)(a2 + 72);
          v18 = *(_QWORD *)(a2 + 40);
          *(_QWORD *)(*((_QWORD *)v10 + 64) + 144LL) = v18;
        }
      }
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v18, v16, v17) + 20072)
      && (v23 = *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 20072),
          *(_QWORD *)(v23 + 456) == *((_QWORD *)v10 + 57))
      || IsKeyboardDelegationTarget(v10, v23, v25) )
    {
      xxxChangeForegroundKeyboardTable((struct tagKL *)v12, (struct tagKL *)a2, 2LL);
      xxxWindowEvent(2147483649LL, 0LL, *(_DWORD *)(a2 + 40), 0, 0);
      ApiSetEditionNotifyShellLanguageHook((__int64)v10, *(_QWORD *)(a2 + 40), 1u);
    }
    else if ( !a1 )
    {
      xxxChangeForegroundKeyboardTable((struct tagKL *)v12, (struct tagKL *)a2, 2LL);
    }
    v28 = *((_QWORD *)v10 + 58);
    if ( v28 )
    {
      v26 = *(_QWORD *)(v28 + 136);
      if ( v26 )
      {
        goto LABEL_38;
      }
      v26 = *(_QWORD *)(v28 + 144);
      if ( !v26 )
      {
        v26 = a4;
      }
      if ( v26 )
      {
LABEL_38:
        ApiSetEditionSendIMENotification((__int64)v10, v26, 0x51u, *(unsigned int *)(a2 + 68), *(_QWORD *)(a2 + 40));
      }
    }
    if ( *((_QWORD *)v10 + 102)
      && (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 8) == 0
      && ((*(_WORD *)(a2 + 42) & 0xF000) == 0xE000
       || (**(_DWORD **)(W32GetUserSessionState(57344LL, v26, v27) + 21040) & 4) != 0) )
    {
      ApiSetEditionSendIMENotification((__int64)v10, *((_QWORD *)v10 + 102), 0x287u, 31LL, v7);
    }
LABEL_44:
    Win32HMThreadLock<tagKL>::~Win32HMThreadLock<tagKL>(v33);
  }
  return v30;
}
