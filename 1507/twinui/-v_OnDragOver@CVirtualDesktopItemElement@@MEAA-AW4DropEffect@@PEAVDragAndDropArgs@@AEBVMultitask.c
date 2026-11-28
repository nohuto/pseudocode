/*
 * XREFs of ?v_OnDragOver@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039DCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSourceData@DragAndDropArgs@@QEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18039C3D0 (-GetSourceData@DragAndDropArgs@@QEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z @ 0x18039D1B4 (-_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039D540 (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039D854 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::v_OnDragOver(CVirtualDesktopItemElement *a1, __int64 a2)
{
  __int64 *SourceData; // rax
  volatile int *v4; // rdx
  unsigned int v5; // edi
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  CEdgeUiInput *v8; // [rsp+48h] [rbp+20h] BYREF

  SourceData = DragAndDropArgs::GetSourceData(a2, (__int64 *)&v8);
  CVirtualDesktopItemElement::_GetDropEffectForDrag(a1, (struct IUnknown *)*SourceData, (enum DropEffect *)&v7);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8, v4);
  v5 = v7;
  if ( v7 != *((_DWORD *)a1 + 226) )
  {
    *((_DWORD *)a1 + 226) = v7;
    CVirtualDesktopItemElement::_RenderOverlayVisual(a1);
    CVirtualDesktopItemElement::_UpdateThumbnailBorder(a1);
  }
  return v5;
}
