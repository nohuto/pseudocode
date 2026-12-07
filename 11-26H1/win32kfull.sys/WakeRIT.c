/*
 * XREFs of WakeRIT
 * Callers:
 *     _EnableSessionForMMCSS
 *     EditionInitiateMouseEventProcessing
 *     EditionIVSyncForeground
 *     WakeRITForConfigSwitch
 *     WakeRITForShutdown
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall WakeRIT(unsigned int a1, int a2, __int64 a3)
{
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 UserSessionState; // rdx
  __int64 v8; // r8
  signed __int32 v9; // eax
  int v10; // ecx
  signed __int32 v11; // ett
  __int64 v12; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 19872) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v6);
    _m_prefetchw((const void *)(UserSessionState + 19884));
    v9 = *(_DWORD *)(UserSessionState + 19884);
    do
    {
      v10 = a1 | v9;
      v11 = v9;
      v9 = _InterlockedCompareExchange((volatile signed __int32 *)(UserSessionState + 19884), a1 | v9, v9);
    }
    while ( v11 != v9 );
    if ( (v9 & a1) == 0 )
    {
      v12 = W32GetUserSessionState(v10, UserSessionState, v8);
      KeSetEvent(*(PRKEVENT *)(v12 + 19872), 1, 0);
    }
    return 1LL;
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(W32GetUserSessionState(v5, v4, v6) + 19880), a1);
    return 0LL;
  }
}
