/*
 * XREFs of PhkFirstValid
 * Callers:
 *     ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 *     ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 *     ?zzzUnhookWindowsHook@@YAHHP6A_JXZ@Z
 *     EditionKeyEventLLHook
 *     EditionLLMouseButtonHook
 *     EditionLLMouseButtonHookWithSourceIdentity
 *     EditionLLMouseWheelHook
 *     EditionLLMouseWheelHookWithSourceIdentity
 *     xxxCallMouseHook
 *     xxxPointerCallHook
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

__int64 __fastcall PhkFirstValid(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _ERESOURCE *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  _ERESOURCE *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax

  v2 = (int)a2;
  v4 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2) + 43480);
  if ( !*(_DWORD *)(W32GetUserSessionState(v6, v5) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION()
     || ExIsResourceAcquiredExclusiveLite(v4) != 1 && !ExIsResourceAcquiredSharedLite(v4)) )
  {
    __int2c();
  }
  v8 = v2;
  v9 = *(_QWORD *)(a1 + 8 * v2 + 960);
  if ( (v9 || (v9 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 8 * v8 + 48)) != 0) && (*(_DWORD *)(v9 + 64) & 0x80u) != 0 )
  {
    v10 = *(_ERESOURCE **)(W32GetUserSessionState(v8, v7) + 43480);
    if ( !*(_DWORD *)(W32GetUserSessionState(v12, v11) + 20928)
      && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
      && (!(unsigned int)GET_USERCRIT_DISPOSITION()
       || ExIsResourceAcquiredExclusiveLite(v10) != 1 && !ExIsResourceAcquiredSharedLite(v10)) )
    {
      __int2c();
    }
    do
    {
      if ( *(_QWORD *)(v9 + 40) )
      {
        v9 = *(_QWORD *)(v9 + 40);
      }
      else
      {
        if ( (*(_DWORD *)(v9 + 64) & 1) != 0 )
        {
          return 0LL;
        }
        CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v14, v13);
        if ( CurrentThreadWin32Thread )
        {
          CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
        }
        v14 = *(int *)(v9 + 48);
        v9 = *(_QWORD *)(CurrentThreadWin32Thread[62] + 8 * v14 + 48);
        if ( !v9 )
        {
          return v9;
        }
      }
    }
    while ( (*(_DWORD *)(v9 + 64) & 0x80u) != 0 );
  }
  return v9;
}
