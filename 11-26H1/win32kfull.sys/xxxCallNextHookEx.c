/*
 * XREFs of ?xxxCallNextHookEx@@YA_JH_K_J@Z
 * Callers:
 *     ?NtUserfnHkINLPCBTACTIVATESTRUCT@@YA_JK_KPEAUtagCBTACTIVATESTRUCT@@@Z
 *     ?NtUserfnHkINLPCBTCREATESTRUCT@@YA_JI_KREAUtagCBT_CREATEWNDW@@H@Z
 *     ?NtUserfnHkINLPDEBUGHOOKSTRUCT@@YA_JK_KPEAUtagDEBUGHOOKINFO@@@Z
 *     ?NtUserfnHkINLPKBDLLHOOKSTRUCT@@YA_JK_KPEAUtagKBDLLHOOKSTRUCT@@@Z
 *     ?NtUserfnHkINLPMOUSEHOOKSTRUCTEX@@YA_JK_KPEAUtagMOUSEHOOKSTRUCTEX@@@Z
 *     ?NtUserfnHkINLPMSG@@YA_JHK_KREAUtagMSG@@@Z
 *     ?NtUserfnHkINLPMSLLHOOKSTRUCT@@YA_JK_KPEAUtagMSLLHOOKSTRUCT@@@Z
 *     ?NtUserfnHkINLPRECT@@YA_JK_KPEAUtagRECT@@@Z
 *     fnHkINLPCWPRETEXSTRUCT
 *     NtUserCallNextHookEx
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 */

__int64 __fastcall xxxCallNextHookEx(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r14d
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rax
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // rdi
  _ERESOURCE *v15; // rbx
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rax

  v5 = a1;
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  if ( !CurrentThreadWin32Thread[90] )
  {
    return 0LL;
  }
  v9 = (__int64 *)PsGetCurrentThreadWin32Thread(v8, v7);
  if ( v9 )
  {
    v13 = *v9;
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *(_QWORD *)(v13 + 720);
  v15 = *(_ERESOURCE **)(W32GetUserSessionState(v11, v10, v12) + 43480);
  if ( !*(_DWORD *)(W32GetUserSessionState(v17, v16, v18) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v20, v19) != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION(v20, v19)
     || ExIsResourceAcquiredExclusiveLite(v15) != 1 && !ExIsResourceAcquiredSharedLite(v15)) )
  {
    __int2c();
  }
  while ( 1 )
  {
    if ( *(_QWORD *)(v14 + 40) )
    {
      v14 = *(_QWORD *)(v14 + 40);
      goto LABEL_19;
    }
    if ( (*(_DWORD *)(v14 + 64) & 1) != 0 )
    {
      break;
    }
    v21 = (_QWORD *)PsGetCurrentThreadWin32Thread(v20, v19);
    if ( v21 )
    {
      v21 = (_QWORD *)*v21;
    }
    v20 = *(int *)(v14 + 48);
    v14 = *(_QWORD *)(v21[62] + 8 * v20 + 48);
    if ( !v14 )
    {
      return xxxCallHook2(v14, v5, a2, a3, 0);
    }
LABEL_19:
    if ( (*(_DWORD *)(v14 + 64) & 0x80u) == 0 )
    {
      return xxxCallHook2(v14, v5, a2, a3, 0);
    }
  }
  v14 = 0LL;
  return xxxCallHook2(v14, v5, a2, a3, 0);
}
