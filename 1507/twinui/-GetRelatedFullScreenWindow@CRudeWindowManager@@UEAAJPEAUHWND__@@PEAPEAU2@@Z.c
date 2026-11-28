/*
 * XREFs of ?GetRelatedFullScreenWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x180043B70
 * Callers:
 *     ?OnRudeWindowManagerEvent@CRudeWindowManager@@UEAAXW4GlobalRudeWindowManagerEvent@@PEAUHWND__@@@Z @ 0x180043530 (-OnRudeWindowManagerEvent@CRudeWindowManager@@UEAAXW4GlobalRudeWindowManagerEvent@@PEAUHWND__@@@.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAXW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x180044230 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAXW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?IsFullScreenDesktopWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18044B860 (-IsFullScreenDesktopWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ?_GetImmersiveMonitor@CRudeWindowManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180043B10 (-_GetImmersiveMonitor@CRudeWindowManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetRelatedFullScreenWindow@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@PEAPEAU3@@Z @ 0x180043C10 (-GetRelatedFullScreenWindow@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@PE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CRudeWindowManager::GetRelatedFullScreenWindow(IUnknown **this, HWND a2, HWND *a3)
{
  int ImmersiveMonitor; // ebx
  CGlobalRudeWindowManager *v7; // rbx
  int (*v8)(CGlobalRudeWindowManager *__hidden, struct IImmersiveMonitor *, HWND, HWND *); // rdi
  int RelatedFullScreenWindow; // eax
  struct IImmersiveMonitor *v11; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  ImmersiveMonitor = CRudeWindowManager::_GetImmersiveMonitor(this - 8, &v11);
  if ( ImmersiveMonitor >= 0 )
  {
    v7 = (CGlobalRudeWindowManager *)this[13];
    v8 = *(int (**)(CGlobalRudeWindowManager *__hidden, struct IImmersiveMonitor *, HWND, HWND *))(*(_QWORD *)v7 + 40LL);
    if ( v8 == CGlobalRudeWindowManager::GetRelatedFullScreenWindow )
      RelatedFullScreenWindow = CGlobalRudeWindowManager::GetRelatedFullScreenWindow(v7, v11, a2, a3);
    else
      RelatedFullScreenWindow = ((__int64 (__fastcall *)(CGlobalRudeWindowManager *, struct IImmersiveMonitor *, HWND, HWND *))v8)(
                                  v7,
                                  v11,
                                  a2,
                                  a3);
    ImmersiveMonitor = RelatedFullScreenWindow;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)ImmersiveMonitor;
}
