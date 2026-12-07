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

__int64 __fastcall PhkFirstValid(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  _ERESOURCE *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdi
  _ERESOURCE *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax

  v4 = (int)a2;
  v6 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2, a3, a4) + 43480);
  if ( !*(_DWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v12, v11) != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION(v15, v11)
     || ExIsResourceAcquiredExclusiveLite(v6) != 1 && !ExIsResourceAcquiredSharedLite(v6)) )
  {
    __int2c();
  }
  v16 = v4;
  v17 = *(_QWORD *)(a1 + 8 * v4 + 960);
  if ( (v17 || (v17 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 8 * v16 + 48)) != 0) && (*(_DWORD *)(v17 + 64) & 0x80u) != 0 )
  {
    v18 = *(_ERESOURCE **)(W32GetUserSessionState(v16, v11, v13, v14) + 43480);
    if ( !*(_DWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 20928)
      && (unsigned int)GET_USERCRIT_DISPOSITION(v24, v23) != 2
      && (!(unsigned int)GET_USERCRIT_DISPOSITION(v24, v23)
       || ExIsResourceAcquiredExclusiveLite(v18) != 1 && !ExIsResourceAcquiredSharedLite(v18)) )
    {
      __int2c();
    }
    do
    {
      if ( *(_QWORD *)(v17 + 40) )
      {
        v17 = *(_QWORD *)(v17 + 40);
      }
      else
      {
        if ( (*(_DWORD *)(v17 + 64) & 1) != 0 )
        {
          return 0LL;
        }
        CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v24, v23);
        if ( CurrentThreadWin32Thread )
        {
          CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
        }
        v24 = *(int *)(v17 + 48);
        v17 = *(_QWORD *)(CurrentThreadWin32Thread[62] + 8 * v24 + 48);
        if ( !v17 )
        {
          return v17;
        }
      }
    }
    while ( (*(_DWORD *)(v17 + 64) & 0x80u) != 0 );
  }
  return v17;
}
