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

__int64 __fastcall StopFade(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWND *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebp
  Gre::Base *DCEx; // rsi
  LONG v13; // r14d
  int Layout; // eax
  __int64 *v15; // rdi
  HDC v16; // rdx
  __int64 StockObject; // rax
  __int64 result; // rax
  __int64 v19; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = W32GetUserSessionState(v4, v3);
  FindTimer(*(_QWORD *)(v5 + 69832), 65526LL, 2u, 1, 0LL);
  v8 = DeleteFadeSprite(v7, v6);
  v10 = *(unsigned int *)(UserSessionState + 44192);
  LOBYTE(v10) = v10 & 3;
  if ( (_BYTE)v10 == 1 )
  {
    if ( v8 )
    {
      v11 = 0;
      DCEx = (Gre::Base *)_GetDCEx((HWND)v8, 0LL, 3u);
      v13 = 0;
    }
    else
    {
      v19 = W32GetUserSessionState(v10, v9);
      v11 = *(_DWORD *)(UserSessionState + 44168);
      v13 = *(_DWORD *)(UserSessionState + 44172);
      DCEx = *(Gre::Base **)(*(_QWORD *)(v19 + 58104) + 56LL);
    }
    Layout = GreGetLayout((__int64)DCEx);
    v15 = (__int64 *)(UserSessionState + 44152);
    GreBitBltInternal(
      DCEx,
      v11,
      v13,
      *(_DWORD *)(UserSessionState + 44176),
      *(_DWORD *)(UserSessionState + 44180),
      *(_QWORD *)(UserSessionState + 44152),
      0,
      0,
      (Layout << 31) + 13369376,
      0,
      0);
    _ReleaseDC((HWND)DCEx, v16);
  }
  else
  {
    v15 = (__int64 *)(UserSessionState + 44152);
  }
  StockObject = GreGetStockObject(21LL);
  GreSelectBitmap(*v15, StockObject);
  GreCleanDC(*v15);
  GreSetDCOwnerEx(*v15, 0LL, 0LL, 1LL);
  result = GreDeleteObject(*(_QWORD *)(UserSessionState + 44160));
  *(_QWORD *)(UserSessionState + 44160) = 0LL;
  *(_DWORD *)(UserSessionState + 44192) = 0;
  return result;
}
