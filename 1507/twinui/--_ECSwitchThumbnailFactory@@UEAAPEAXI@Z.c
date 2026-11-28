/*
 * XREFs of ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800935C0
 * Callers:
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180088C10 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x18008BEE0 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18008C530 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchThumbnailFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008D990 (-Release@-$RuntimeClass@U-$InterfaceList@UISwitchThumbnailFactory@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180095480 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z @ 0x180096170 (-SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UEAAXXZ @ 0x180092FB0 (-OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A8A20 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CSwitchThumbnailFactory *__fastcall CSwitchThumbnailFactory::`vector deleting destructor'(
        CSwitchThumbnailFactory *this,
        char a2)
{
  CSwitchThumbnailDeviceManager *v2; // rdi
  void (__fastcall *v5)(CSwitchThumbnailDeviceManager *); // rsi

  v2 = (CSwitchThumbnailDeviceManager *)*((_QWORD *)this + 4);
  *(_QWORD *)this = &CSwitchThumbnailFactory::`vftable';
  if ( v2 )
  {
    v5 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *))(*(_QWORD *)v2 + 96LL);
    if ( v5 == CSwitchThumbnailDeviceManager::OnFactoryDestroyed )
      CSwitchThumbnailDeviceManager::OnFactoryDestroyed(v2);
    else
      v5(v2);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 32);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 24);
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
