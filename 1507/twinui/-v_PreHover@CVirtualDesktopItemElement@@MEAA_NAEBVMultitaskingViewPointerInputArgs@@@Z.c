/*
 * XREFs of ?v_PreHover@CVirtualDesktopItemElement@@MEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039DE00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUIVirtualDesktopItem@@@ZV?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x18039B5A0 (--$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHel.c)
 */

char __fastcall CVirtualDesktopItemElement::v_PreHover(
        CVirtualDesktopItemElement *this,
        const struct MultitaskingViewPointerInputArgs *a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 908)
    || (*(unsigned __int8 (__fastcall **)(CVirtualDesktopItemElement *, const struct MultitaskingViewPointerInputArgs *))(*(_QWORD *)this + 336LL))(
         this,
         a2) )
  {
    return 0;
  }
  v4 = *((_QWORD *)this + 97);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v4);
  AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,IVirtualDesktopItem>(
    (int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 98,
    (__int64) Windows::ApplicationModel::Contacts::IContact::`vcall'{48,{flat}},
    &v4);
  return 1;
}
