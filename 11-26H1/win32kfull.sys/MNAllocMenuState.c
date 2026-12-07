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
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  _QWORD *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD *result; // rax
  __int64 UserSessionState; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax

  v2 = PtiCurrent();
  if ( (*(_DWORD *)(W32GetUserSessionState(v4, v3, v5, v6) + 68144) & 0x2000000) != 0 )
  {
    v12 = (_QWORD *)Win32AllocPoolWithQuotaZInit(144LL, 1953330005LL);
    if ( !v12 )
    {
      return 0LL;
    }
    v12[17] = 0LL;
    if ( !(unsigned int)MNSetupAnimationDC((__int64)v12, v11, v13, v14) )
    {
      Win32FreePool(v12);
      return 0LL;
    }
    GreSetDCOwnerEx(v12[17], 0LL, 0LL, 0LL);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v8, v7, v9, v10);
    v21 = W32GetUserSessionState(v18, v17, v19, v20);
    v12 = (_QWORD *)(UserSessionState + 67016);
    *(_DWORD *)(v21 + 68144) |= 0x2000000u;
    GreSetDCOwnerEx(*(_QWORD *)(UserSessionState + 67152), 2147483650LL, 0LL, 1LL);
    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
    GreSelectFont(*(Gre::Base **)(UserSessionState + 67152), *((_QWORD *)DpiMetricsForCurrentThread + 1));
  }
  memset_0(v12, 0, 0x88uLL);
  v28 = *(_QWORD *)(W32GetUserSessionState(v24, v23, v25, v26) + 20056);
  if ( *((_QWORD *)v2 + 58) == v28 )
  {
    *((_DWORD *)v12 + 2) |= 0x2000000u;
    v31 = W32GetUserSessionState(v28, v27, v29, v30);
    ++*(_DWORD *)(v31 + 20024);
  }
  *v12 = **a1;
  v12[4] = v2;
  *(_DWORD *)**a1 |= 0x20000000u;
  v12[6] = *((_QWORD *)v2 + 80);
  result = v12;
  *((_QWORD *)v2 + 80) = v12;
  return result;
}
