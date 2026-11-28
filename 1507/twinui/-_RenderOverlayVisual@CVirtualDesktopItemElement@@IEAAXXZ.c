/*
 * XREFs of ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039D540
 * Callers:
 *     _lambda_61f9dffc7bfee3759e3936c97b641c2b_::operator() @ 0x18039BC98 (_lambda_61f9dffc7bfee3759e3936c97b641c2b_--operator().c)
 *     ?DragEnding@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x18039C2B0 (-DragEnding@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 *     ?DragStarted@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@@Z @ 0x18039C2F0 (-DragStarted@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z @ 0x18039CC10 (-SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z.c)
 *     ?_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x18039D06C (-_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?_IsActiveChanged@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039D418 (-_IsActiveChanged@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?v_OnDragLeave@CVirtualDesktopItemElement@@MEAAXXZ @ 0x18039DC60 (-v_OnDragLeave@CVirtualDesktopItemElement@@MEAAXXZ.c)
 *     ?v_OnDragOver@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039DCA0 (-v_OnDragOver@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitask.c)
 *     ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039DD10 (-v_OnDrop@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingV.c)
 *     ?v_SetRenderMode@CVirtualDesktopItemElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x18039DE80 (-v_SetRenderMode@CVirtualDesktopItemElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElem.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CVirtualDesktopItemElement::_RenderOverlayVisual(CVirtualDesktopItemElement *this)
{
  __int64 v1; // rdi
  CVirtualDesktopItemElement *v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 111);
  if ( v1 )
  {
    v2 = this;
    (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, _QWORD *, __int64), CVirtualDesktopItemElement **))(*(_QWORD *)v1 + 80LL))(
      v1,
      LambdaCustomPaintProc<_lambda_da8d32b9833b20cd7375e51acdbde135_,ID2D1DeviceContext *>,
      &v2);
  }
}
