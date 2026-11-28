/*
 * XREFs of ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039DD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@UISwitchItem@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18039B4B8 (--$As@UISwitchItem@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UISwitchIte.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x18039B50C (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@Asyn.c)
 *     ?GetSourceData@DragAndDropArgs@@QEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18039C3D0 (-GetSourceData@DragAndDropArgs@@QEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z @ 0x18039D1B4 (-_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039D540 (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039D854 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::v_OnDrop(__int64 a1, __int64 a2)
{
  __int64 *SourceData; // rax
  volatile int *v5; // rdx
  __int64 *v6; // rax
  volatile int *v7; // rdx
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  CEdgeUiInput *v11; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+40h] [rbp+10h] BYREF
  CEdgeUiInput *v13; // [rsp+58h] [rbp+28h] BYREF

  SourceData = DragAndDropArgs::GetSourceData(a2, (__int64 *)&v13);
  CVirtualDesktopItemElement::_GetDropEffectForDrag(
    (CVirtualDesktopItemElement *)a1,
    (struct IUnknown *)*SourceData,
    (enum DropEffect *)&v12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13, v5);
  if ( v12 == 1 )
  {
    *(_DWORD *)(a1 + 904) = 0;
    CVirtualDesktopItemElement::_RenderOverlayVisual((CVirtualDesktopItemElement *)a1);
    CVirtualDesktopItemElement::_UpdateThumbnailBorder((CVirtualDesktopItemElement *)a1);
    v13 = 0LL;
    v6 = DragAndDropArgs::GetSourceData(a2, (__int64 *)&v11);
    Microsoft::WRL::ComPtr<IUnknown>::As<ISwitchItem>(v6, (__int64 *)&v13);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11, v7);
    v10 = *(_QWORD *)(a1 + 776);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
    v11 = v13;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v11);
    AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,ISwitchItem,IVirtualDesktopItem>(
      (int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 784),
      v8,
      (__int64 *)&v11,
      &v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  result = v12;
  *(_BYTE *)(a1 + 908) = 1;
  return result;
}
