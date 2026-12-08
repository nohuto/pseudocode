/*
 * XREFs of MNAllocMenuState
 * Callers:
 *     xxxMNStartMenuState
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetDpiMetricsForCurrentThread
 *     GreSelectFont
 *     memset_0
 *     MNSetupAnimationDC
 */

_QWORD *__fastcall MNAllocMenuState(_QWORD **a1)
{
  struct tagTHREADINFO *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rdi
  _QWORD *result; // rax
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax

  v2 = PtiCurrent();
  if ( (*(_DWORD *)(W32GetUserSessionState(v4, v3) + 68144) & 0x2000000) != 0 )
  {
    v8 = (_QWORD *)Win32AllocPoolWithQuotaZInit(144LL, 1953330005LL);
    if ( !v8 )
    {
      return 0LL;
    }
    v8[17] = 0LL;
    if ( !(unsigned int)MNSetupAnimationDC((__int64)v8, v7) )
    {
      Win32FreePool(v8);
      return 0LL;
    }
    GreSetDCOwnerEx(v8[17], 0LL, 0LL, 0LL);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    v13 = W32GetUserSessionState(v12, v11);
    v8 = (_QWORD *)(UserSessionState + 67016);
    *(_DWORD *)(v13 + 68144) |= 0x2000000u;
    GreSetDCOwnerEx(*(_QWORD *)(UserSessionState + 67152), 2147483650LL, 0LL, 1LL);
    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
    GreSelectFont(*(Gre::Base **)(UserSessionState + 67152), *((_QWORD *)DpiMetricsForCurrentThread + 1));
  }
  memset_0(v8, 0, 0x88uLL);
  v18 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20056);
  if ( *((_QWORD *)v2 + 58) == v18 )
  {
    *((_DWORD *)v8 + 2) |= 0x2000000u;
    v19 = W32GetUserSessionState(v18, v17);
    ++*(_DWORD *)(v19 + 20024);
  }
  *v8 = **a1;
  v8[4] = v2;
  *(_DWORD *)**a1 |= 0x20000000u;
  v8[6] = *((_QWORD *)v2 + 80);
  result = v8;
  *((_QWORD *)v2 + 80) = v8;
  return result;
}
