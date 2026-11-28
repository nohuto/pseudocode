/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopItemElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory2@@PEAUIDWriteTextFormat@@PEAU9@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@$$QEAPEAUIVirtualDesktopItem@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIVirtualDesktopThumbnailWindowFilter@@$$QEAPEAUIDWriteFactory2@@$$QEAPEAUIDWriteTextFormat@@7AEAPEAUISwitchThumbnailFactory@@@Z @ 0x18038F05C
 * Callers:
 *     ?CreateElementForObject@CVirtualDesktopItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18038FAA0 (-CreateElementForObject@CVirtualDesktopItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbna.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CVirtualDesktopItemElement@@QEAA@XZ @ 0x18038F408 (--0CVirtualDesktopItemElement@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x18039C7B0 (-RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButto.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopItemElement,IMultitaskingViewElement,VirtualDesktopMetrics &,enum CloseButtonVisibility &,IVirtualDesktopItem *,IVirtualDesktopItemController *,IVirtualDesktopThumbnailWindowFilter *,IDWriteFactory2 *,IDWriteTextFormat *,IDWriteTextFormat *,ISwitchThumbnailFactory * &>(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3,
        __int64 *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10)
{
  CVirtualDesktopItemElement *v14; // rbx
  void *v15; // rax
  int v16; // esi
  CVirtualDesktopItemElement *v17; // rax
  __int64 v18; // r9
  __int64 v19; // r8
  void *v21; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v15 = operator new(0x390uLL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v15;
  if ( v15 )
  {
    v17 = CVirtualDesktopItemElement::CVirtualDesktopItemElement((CVirtualDesktopItemElement *)v15);
    v18 = *a4;
    v14 = v17;
    v19 = *a3;
    v21 = 0LL;
    v16 = CVirtualDesktopItemElement::RuntimeClassInitialize(v17, a2, v19, v18, *a5, *a6, *a7, *a8, *a9, *a10);
    if ( v16 >= 0 )
      v16 = (**(__int64 (__fastcall ***)(CVirtualDesktopItemElement *, GUID *, _QWORD *))v14)(
              v14,
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              a1);
  }
  else
  {
    v16 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v21);
  if ( v14 )
    (*(void (__fastcall **)(CVirtualDesktopItemElement *))(*(_QWORD *)v14 + 16LL))(v14);
  return (unsigned int)v16;
}
