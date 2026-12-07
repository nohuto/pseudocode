/*
 * XREFs of StopFade
 * Callers:
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     MNAnimate
 *     StopSonar
 *     xxxDwmStopRedirection
 *     xxxSwitchDesktop
 *     zzzAnimateFade
 * Callees:
 *     DeleteFadeSprite
 *     FindTimer
 *     GreBitBltInternal
 *     GreGetLayout
 */

__int64 __fastcall StopFade(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  struct tagWND *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rcx
  unsigned int v18; // ebp
  Gre::Base *DCEx; // rsi
  LONG v20; // r14d
  int Layout; // eax
  __int64 *v22; // rdi
  HDC v23; // rdx
  __int64 StockObject; // rax
  __int64 result; // rax
  __int64 v26; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v9 = W32GetUserSessionState(v6, v5, v7, v8);
  FindTimer(*(_QWORD *)(v9 + 69832), 65526LL, 2LL, 1LL, 0LL);
  v14 = DeleteFadeSprite(v11, v10, v12, v13);
  v17 = *(unsigned int *)(UserSessionState + 44192);
  LOBYTE(v17) = v17 & 3;
  if ( (_BYTE)v17 == 1 )
  {
    if ( v14 )
    {
      v18 = 0;
      DCEx = (Gre::Base *)_GetDCEx((HWND)v14, 0LL, 3u);
      v20 = 0;
    }
    else
    {
      v26 = W32GetUserSessionState(v17, v15, 3LL, v16);
      v18 = *(_DWORD *)(UserSessionState + 44168);
      v20 = *(_DWORD *)(UserSessionState + 44172);
      DCEx = *(Gre::Base **)(*(_QWORD *)(v26 + 58104) + 56LL);
    }
    Layout = GreGetLayout((__int64)DCEx);
    v22 = (__int64 *)(UserSessionState + 44152);
    GreBitBltInternal(
      DCEx,
      v18,
      v20,
      *(_DWORD *)(UserSessionState + 44176),
      *(_DWORD *)(UserSessionState + 44180),
      *(_QWORD *)(UserSessionState + 44152),
      0,
      0,
      (Layout << 31) + 13369376,
      0,
      0);
    _ReleaseDC((HWND)DCEx, v23);
  }
  else
  {
    v22 = (__int64 *)(UserSessionState + 44152);
  }
  StockObject = GreGetStockObject(21LL);
  GreSelectBitmap(*v22, StockObject);
  GreCleanDC(*v22);
  GreSetDCOwnerEx(*v22, 0LL, 0LL, 1LL);
  result = GreDeleteObject(*(_QWORD *)(UserSessionState + 44160));
  *(_QWORD *)(UserSessionState + 44160) = 0LL;
  *(_DWORD *)(UserSessionState + 44192) = 0;
  return result;
}
