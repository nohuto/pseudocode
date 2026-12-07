/*
 * XREFs of zzzCalcStartCursorHide
 * Callers:
 *     ?OnHideAppStartCursor@@YAXXZ
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     xxxRealInternalGetMessage
 *     zzzShowStartGlass
 *     zzzWakeInputIdle
 * Callees:
 *     ??0UmfdHostSharedReadyLock@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ?IsSessionGlobalsAreaAllocatedAndFullyInitialized@Umfd@Gre@@YA_NXZ
 *     zzzUpdateCursorImage
 */

void __fastcall zzzCalcStartCursorHide(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 i; // rcx
  int v6; // r14d
  ULONG64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 *v21; // rcx
  __int64 *v22; // rdi
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rbx
  __int64 UserSessionState; // rax
  __int64 v27; // rcx
  unsigned int v28; // ebp
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned __int64 v33; // [rsp+40h] [rbp+8h] BYREF

  i = 0xFFFFF78000000004uLL;
  v6 = a2;
  v7 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( a1 )
  {
    v8 = *a1;
    if ( Gre::Umfd::IsSessionGlobalsAreaAllocatedAndFullyInitialized(
           (Gre::Umfd *)&SharedUserData.TickCountMultiplier,
           a2) )
    {
      UmfdHostLifeTimeManager::UmfdHostSharedReadyLock::UmfdHostSharedReadyLock(
        (UmfdHostLifeTimeManager::UmfdHostSharedReadyLock *)&v33,
        a2);
      v11 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v10, v9) + 96) + 24176LL);
      i = v33;
      if ( v33 )
      {
        GreReleasePushLockShared(v33);
        v33 = 0LL;
      }
      if ( v11 == v8 )
      {
        __debugbreak();
      }
    }
    if ( (*((_DWORD *)a1 + 3) & 4) == 0 )
    {
      for ( i = *(_QWORD *)(W32GetUserSessionState(i, a2, a3, a4) + 37400); i; i = *(_QWORD *)(i + 32) )
      {
        if ( (__int64 *)i == a1 )
        {
          goto LABEL_13;
        }
      }
      v12 = *(_QWORD *)(W32GetUserSessionState(0LL, a2, a3, a4) + 37400);
      a1[4] = v12;
      *(_QWORD *)(W32GetUserSessionState(v12, v13, v14, v15) + 37400) = a1;
    }
LABEL_13:
    *((_DWORD *)a1 + 6) = v7 + v6;
    *((_DWORD *)a1 + 3) |= 4u;
  }
  *(_DWORD *)(W32GetUserSessionState(i, a2, a3, a4) + 37416) = 0;
  v22 = (__int64 *)(W32GetUserSessionState(v17, v16, v18, v19) + 37400);
  v25 = *v22;
  while ( v25 )
  {
    v21 = (__int64 *)*(unsigned int *)(v25 + 12);
    LOBYTE(v21) = (unsigned __int8)v21 & 6;
    if ( (_BYTE)v21 == 4 )
    {
      UserSessionState = W32GetUserSessionState(v21, v20, v23, v24);
      v28 = *(_DWORD *)(v25 + 24);
      if ( *(_DWORD *)(UserSessionState + 37416) < v28 )
      {
        *(_DWORD *)(W32GetUserSessionState(v27, v20, v23, v24) + 37416) = v28;
      }
      v21 = (__int64 *)(v25 + 32);
      if ( (int)v7 - *(_DWORD *)(v25 + 24) > 0 )
      {
        *(_DWORD *)(v25 + 12) &= ~4u;
        v25 = *v21;
        goto LABEL_22;
      }
      v25 = *v21;
      v22 = v21;
    }
    else
    {
      v25 = *(_QWORD *)(v25 + 32);
LABEL_22:
      *v22 = v25;
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v21, v20, v23, v24) + 37416) <= (unsigned int)v7 )
  {
    *(_DWORD *)(W32GetUserSessionState(v30, v29, v31, v32) + 37416) = 0;
  }
  zzzUpdateCursorImage(v30, v29, v31, v32);
}
