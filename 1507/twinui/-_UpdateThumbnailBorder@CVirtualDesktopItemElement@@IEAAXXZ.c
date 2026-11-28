/*
 * XREFs of ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039D854
 * Callers:
 *     _lambda_61f9dffc7bfee3759e3936c97b641c2b_::operator() @ 0x18039BC98 (_lambda_61f9dffc7bfee3759e3936c97b641c2b_--operator().c)
 *     ?DragEnding@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x18039C2B0 (-DragEnding@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 *     ?SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z @ 0x18039CC10 (-SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x18039CDD0 (-_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x18039D06C (-_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?_IsActiveChanged@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039D418 (-_IsActiveChanged@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?v_OnDragLeave@CVirtualDesktopItemElement@@MEAAXXZ @ 0x18039DC60 (-v_OnDragLeave@CVirtualDesktopItemElement@@MEAAXXZ.c)
 *     ?v_OnDragOver@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039DCA0 (-v_OnDragOver@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitask.c)
 *     ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039DD10 (-v_OnDrop@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingV.c)
 *     ?v_SetRenderMode@CVirtualDesktopItemElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x18039DE80 (-v_SetRenderMode@CVirtualDesktopItemElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElem.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x18039D278 (-_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x18039D330 (-_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 */

void __fastcall CVirtualDesktopItemElement::_UpdateThumbnailBorder(CVirtualDesktopItemElement *this)
{
  __int64 *v1; // r14
  __int64 v3; // rsi
  float *OuterBorderInfo; // rdi
  float *InnerBorderInfo; // rbx
  int v6; // eax
  float v7; // [rsp+20h] [rbp-28h] BYREF
  float v8[7]; // [rsp+2Ch] [rbp-1Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (__int64 *)*((_QWORD *)this + 109);
  if ( v1 )
  {
    v3 = *v1;
    OuterBorderInfo = CVirtualDesktopItemElement::_GetOuterBorderInfo((__int64)this, &v7);
    InnerBorderInfo = CVirtualDesktopItemElement::_GetInnerBorderInfo((__int64)this, v8);
    v6 = (*(__int64 (__fastcall **)(__int64 *, float *, float *))(v3 + 208))(v1, InnerBorderInfo, OuterBorderInfo);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x193,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
        (const char *)(unsigned int)v6);
  }
}
