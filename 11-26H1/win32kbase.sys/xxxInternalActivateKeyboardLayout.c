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
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  _DWORD *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rsi
  bool v21; // zf
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v28; // [rsp+30h] [rbp-68h]
  char *v29; // [rsp+50h] [rbp-48h] BYREF
  __int64 v30; // [rsp+58h] [rbp-40h]
  _QWORD v31[2]; // [rsp+60h] [rbp-38h] BYREF

  v7 = a3 & 0x100;
  v10 = PtiCurrent();
  v11 = *((_QWORD *)v10 + 59);
  if ( v11 )
  {
    v9 = *(_QWORD *)(v11 + 40);
    v28 = v9;
  }
  else
  {
    v11 = 0LL;
    v28 = 0LL;
  }
  if ( (a3 & 0x40000000) != 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v9, v8) + 15192) = (a3 >> 15) & 2;
  }
  if ( v7 || a2 != *((_QWORD *)v10 + 59) )
  {
    *(_WORD *)(a2 + 74) = 0;
    Win32HMThreadLock<tagKL>::Win32HMThreadLock<tagKL>(v31, (__int64)v10, v11);
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 8) != 0 )
    {
      v29 = (char *)v10 + 472;
      v30 = a2;
      HMAssignmentLock((__int64)&v29, 0LL, v14);
      v16 = *(unsigned __int16 *)(a2 + 72);
      *(_WORD *)(*((_QWORD *)v10 + 64) + 152LL) = v16;
    }
    else
    {
      v17 = *(_DWORD **)(W32GetUserSessionState(v13, v12) + 21040);
      if ( v7 )
      {
        v19 = *((_QWORD *)v10 + 57);
        v20 = *(_QWORD *)(v19 + 344);
        if ( (*v17 & 4) != 0 )
        {
          v21 = (unsigned int)ApiSetEditionImmActivateThreadsLayout(*(_QWORD *)(v19 + 344), v15, a2) == 0;
        }
        else
        {
          v16 = 0LL;
          while ( v20 )
          {
            v15 = v20 + 472;
            if ( *(_QWORD *)(v20 + 472) != a2
              && (_InterlockedCompareExchange((volatile signed __int32 *)(v20 + 520), 0, 0) & 1) == 0 )
            {
              v29 = (char *)(v20 + 472);
              v30 = a2;
              HMAssignmentLock((__int64)&v29, 0LL, v18);
              *(_WORD *)(*(_QWORD *)(v20 + 512) + 152LL) = *(_WORD *)(a2 + 72);
              *(_QWORD *)(*(_QWORD *)(v20 + 512) + 144LL) = *(_QWORD *)(a2 + 40);
              v16 = 1LL;
            }
            v20 = *(_QWORD *)(v20 + 696);
          }
          v21 = (_DWORD)v16 == 0;
        }
        if ( v21 )
        {
          goto LABEL_44;
        }
      }
      else
      {
        if ( (*v17 & 4) != 0 )
        {
          ApiSetEditionImmActivateLayout((__int64)v10, a2);
        }
        else
        {
          v29 = (char *)v10 + 472;
          v30 = a2;
          HMAssignmentLock((__int64)&v29, 0LL, v18);
        }
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 1) == 0 )
        {
          *(_WORD *)(*((_QWORD *)v10 + 64) + 152LL) = *(_WORD *)(a2 + 72);
          v16 = *(_QWORD *)(a2 + 40);
          *(_QWORD *)(*((_QWORD *)v10 + 64) + 144LL) = v16;
        }
      }
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20072)
      && (v22 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 20072), *(_QWORD *)(v22 + 456) == *((_QWORD *)v10 + 57))
      || IsKeyboardDelegationTarget(v10, v22, v24) )
    {
      xxxChangeForegroundKeyboardTable((struct tagKL *)v11, (struct tagKL *)a2, 2LL);
      xxxWindowEvent(2147483649LL, 0LL, *(_DWORD *)(a2 + 40), 0, 0);
      ApiSetEditionNotifyShellLanguageHook((__int64)v10, *(_QWORD *)(a2 + 40), 1u);
    }
    else if ( !a1 )
    {
      xxxChangeForegroundKeyboardTable((struct tagKL *)v11, (struct tagKL *)a2, 2LL);
    }
    v26 = *((_QWORD *)v10 + 58);
    if ( v26 )
    {
      v25 = *(_QWORD *)(v26 + 136);
      if ( v25 )
      {
        goto LABEL_38;
      }
      v25 = *(_QWORD *)(v26 + 144);
      if ( !v25 )
      {
        v25 = a4;
      }
      if ( v25 )
      {
LABEL_38:
        ApiSetEditionSendIMENotification((__int64)v10, v25, 0x51u, *(unsigned int *)(a2 + 68), *(_QWORD *)(a2 + 40));
      }
    }
    if ( *((_QWORD *)v10 + 102)
      && (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 8) == 0
      && ((*(_WORD *)(a2 + 42) & 0xF000) == 0xE000
       || (**(_DWORD **)(W32GetUserSessionState(57344LL, v25) + 21040) & 4) != 0) )
    {
      ApiSetEditionSendIMENotification((__int64)v10, *((_QWORD *)v10 + 102), 0x287u, 31LL, v7);
    }
LABEL_44:
    Win32HMThreadLock<tagKL>::~Win32HMThreadLock<tagKL>(v31);
  }
  return v28;
}
