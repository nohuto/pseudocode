/*
 * XREFs of ?_CleanupMvcComponents@CStartMenuHost@@AEAAXXZ @ 0x180121B88
 * Callers:
 *     ?OnHostDestroying@CStartMenuHost@@UEAAXXZ @ 0x180121A50 (-OnHostDestroying@CStartMenuHost@@UEAAXXZ.c)
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?NotifyDismissalPolicy@XamlLauncherState@@UEAAXPEAUIStartDismissalPolicy@@@Z @ 0x1800B7000 (-NotifyDismissalPolicy@XamlLauncherState@@UEAAXPEAUIStartDismissalPolicy@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Shutdown@CTileModel@@UEAAJXZ @ 0x180113BD0 (-Shutdown@CTileModel@@UEAAJXZ.c)
 *     ?Shutdown@CGridModelModify@@UEAAXXZ @ 0x1801143E0 (-Shutdown@CGridModelModify@@UEAAXXZ.c)
 *     ?Shutdown@CTileController@@UEAAXXZ @ 0x180117860 (-Shutdown@CTileController@@UEAAXXZ.c)
 *     ?Shutdown@CTileView@@UEAAXXZ @ 0x18011ACE0 (-Shutdown@CTileView@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1801232C8 (-InternalRelease@-$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ @ 0x1801345C4 (-InternalRelease@-$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CStartMenuHost::_CleanupMvcComponents(CStartMenuHost *this)
{
  CTileController **v1; // rsi
  __int64 v2; // rdi
  void (__fastcall *v4)(XamlLauncherState *, struct IStartDismissalPolicy *); // rbp
  void (__fastcall *v5)(CTileController *); // rbp
  __int64 v6; // rdi
  void (__fastcall *v7)(CTileView *); // rbp
  __int64 v8; // rdi
  void (__fastcall *v9)(CGridModelModify *); // rbp
  char *v10; // rdi
  CTileModel *v11; // rbx
  __int64 (__fastcall *v12)(CTileModel *); // rsi

  v1 = (CTileController **)((char *)this + 184);
  *((_BYTE *)this + 265) = 1;
  v2 = *((_QWORD *)this + 23);
  if ( v2 )
  {
    v4 = *(void (__fastcall **)(XamlLauncherState *, struct IStartDismissalPolicy *))(*(_QWORD *)v2 + 56LL);
    if ( v4 == XamlLauncherState::NotifyDismissalPolicy )
      XamlLauncherState::NotifyDismissalPolicy(*((XamlLauncherState **)this + 23), 0LL);
    else
      v4(*((XamlLauncherState **)this + 23), 0LL);
    v5 = *(void (__fastcall **)(CTileController *))(*(_QWORD *)*v1 + 80LL);
    if ( v5 == CTileController::Shutdown )
      CTileController::Shutdown(*v1);
    else
      v5(*v1);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v1);
  }
  v6 = *((_QWORD *)this + 22);
  if ( v6 )
  {
    v7 = *(void (__fastcall **)(CTileView *))(*(_QWORD *)v6 + 584LL);
    if ( v7 == CTileView::Shutdown )
      CTileView::Shutdown(*((CTileView **)this + 22));
    else
      v7(*((CTileView **)this + 22));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  }
  v8 = *((_QWORD *)this + 21);
  if ( v8 )
  {
    v9 = *(void (__fastcall **)(CGridModelModify *))(*(_QWORD *)v8 + 176LL);
    if ( v9 == CGridModelModify::Shutdown )
      CGridModelModify::Shutdown(*((CGridModelModify **)this + 21));
    else
      v9(*((CGridModelModify **)this + 21));
    Microsoft::WRL::ComPtr<IGridModelModify>::InternalRelease((char *)this + 168);
  }
  v10 = (char *)this + 160;
  v11 = (CTileModel *)*((_QWORD *)this + 20);
  if ( v11 )
  {
    v12 = *(__int64 (__fastcall **)(CTileModel *))(*(_QWORD *)v11 + 32LL);
    if ( v12 == CTileModel::Shutdown )
      CTileModel::Shutdown(v11);
    else
      v12(v11);
    Microsoft::WRL::ComPtr<ITileModel>::InternalRelease(v10);
  }
}
