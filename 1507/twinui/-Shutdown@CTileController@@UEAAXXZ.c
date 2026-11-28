/*
 * XREFs of ?Shutdown@CTileController@@UEAAXXZ @ 0x180117860
 * Callers:
 *     ?_CleanupMvcComponents@CStartMenuHost@@AEAAXXZ @ 0x180121B88 (-_CleanupMvcComponents@CStartMenuHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unadvise@CGridModelModify@@UEAAJPEAUITileModelSink@@@Z @ 0x180114390 (-Unadvise@CGridModelModify@@UEAAJPEAUITileModelSink@@@Z.c)
 *     ?Shutdown@CTimedTileEventDispatcher@@UEAAJXZ @ 0x180114C20 (-Shutdown@CTimedTileEventDispatcher@@UEAAJXZ.c)
 *     ?SetSink@CTileView@@UEAAXPEAUITileViewSink@@@Z @ 0x18011A060 (-SetSink@CTileView@@UEAAXPEAUITileViewSink@@@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITimedTileEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801328AC (-InternalRelease@-$ComPtr@UITimedTileEventDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::Shutdown(CTileController *this)
{
  struct ITileModelSink *v2; // rbx
  __int64 (__fastcall *v3)(CGridModelModify *, struct ITileModelSink *); // rbp
  void (*v4)(CTileView *__hidden, struct ITileViewSink *); // rsi
  char *v5; // rsi
  CTimedTileEventDispatcher *v6; // rbx
  __int64 (__fastcall *v7)(CTimedTileEventDispatcher *); // rdi

  if ( this == (CTileController *)8 )
    v2 = 0LL;
  else
    v2 = (CTileController *)((char *)this + 8);
  v3 = *(__int64 (__fastcall **)(CGridModelModify *, struct ITileModelSink *))(**((_QWORD **)this + 8) + 168LL);
  if ( v3 == CGridModelModify::Unadvise )
    CGridModelModify::Unadvise(*((CGridModelModify **)this + 8), v2);
  else
    v3(*((CGridModelModify **)this + 8), v2);
  v4 = *(void (**)(CTileView *__hidden, struct ITileViewSink *))(**((_QWORD **)this + 9) + 48LL);
  if ( v4 == CTileView::SetSink )
    CTileView::SetSink(*((CTileView **)this + 9), 0LL);
  else
    ((void (__fastcall *)(_QWORD, _QWORD))v4)(*((_QWORD *)this + 9), 0LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 10);
  DirectUI::SimpleTimer::Stop((CTileController *)((char *)this + 736));
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((char *)this + 704);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 87);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 86);
  v5 = (char *)this + 336;
  v6 = (CTimedTileEventDispatcher *)*((_QWORD *)this + 42);
  if ( v6 )
  {
    v7 = *(__int64 (__fastcall **)(CTimedTileEventDispatcher *))(*(_QWORD *)v6 + 72LL);
    if ( v7 == CTimedTileEventDispatcher::Shutdown )
      CTimedTileEventDispatcher::Shutdown(v6);
    else
      v7(v6);
    Microsoft::WRL::ComPtr<ITimedTileEventDispatcher>::InternalRelease(v5);
  }
}
