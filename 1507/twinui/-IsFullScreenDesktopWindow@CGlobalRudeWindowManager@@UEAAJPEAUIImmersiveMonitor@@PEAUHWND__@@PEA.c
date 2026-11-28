/*
 * XREFs of ?IsFullScreenDesktopWindow@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@PEAH@Z @ 0x18044B740
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRelatedFullScreenWindow@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@PEAPEAU3@@Z @ 0x180043C10 (-GetRelatedFullScreenWindow@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@PE.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::IsFullScreenDesktopWindow(
        CGlobalRudeWindowManager *this,
        struct IImmersiveMonitor *a2,
        HWND a3,
        int *a4)
{
  int v5; // ebx
  __int64 result; // rax
  HWND v7; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  *a4 = 0;
  result = CGlobalRudeWindowManager::GetRelatedFullScreenWindow(this, a2, a3, &v7);
  if ( (int)result >= 0 )
  {
    LOBYTE(v5) = v7 != 0LL;
    *a4 = v5;
  }
  return result;
}
