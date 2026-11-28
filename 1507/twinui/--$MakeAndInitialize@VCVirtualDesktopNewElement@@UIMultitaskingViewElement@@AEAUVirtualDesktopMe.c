/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@PEAU5@PEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIDWriteTextFormat@@3$$QEAPEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x18038F268
 * Callers:
 *     ?CreateNewVirtualDesktopElement@CVirtualDesktopItemElementFactory@@UEAAJPEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18038FC30 (-CreateNewVirtualDesktopElement@CVirtualDesktopItemElementFactory@@UEAAJPEAUISwitchThumbnailFact.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CVirtualDesktopNewElement@@QEAA@XZ @ 0x18038F5B0 (--0CVirtualDesktopNewElement@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopNewElement@@QEAAJAEBUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@2PEAUIDWriteFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x18039E384 (-RuntimeClassInitialize@CVirtualDesktopNewElement@@QEAAJAEBUVirtualDesktopMetrics@@PEAUIVirtualD.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopNewElement,IMultitaskingViewElement,VirtualDesktopMetrics &,IVirtualDesktopItemController *,IDWriteTextFormat *,IDWriteTextFormat *,IDWriteFactory2 *,ISwitchThumbnailFactory * &>(
        _QWORD *a1,
        const struct VirtualDesktopMetrics *a2,
        struct IVirtualDesktopItemController **a3,
        struct IDWriteTextFormat **a4,
        struct IDWriteTextFormat **a5,
        struct IDWriteFactory **a6,
        struct ISwitchThumbnailFactory **a7)
{
  CVirtualDesktopNewElement *v11; // rbx
  void *v12; // rax
  int v13; // esi
  CVirtualDesktopNewElement *v14; // rax
  struct IDWriteTextFormat *v15; // r9
  struct IVirtualDesktopItemController *v16; // r8
  void *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v12 = operator new(0x320uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v12;
  if ( v12 )
  {
    v14 = CVirtualDesktopNewElement::CVirtualDesktopNewElement((CVirtualDesktopNewElement *)v12);
    v15 = *a4;
    v11 = v14;
    v16 = *a3;
    v18 = 0LL;
    v13 = CVirtualDesktopNewElement::RuntimeClassInitialize(v14, a2, v16, v15, *a5, *a6, *a7);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(CVirtualDesktopNewElement *, GUID *, _QWORD *))v11)(
              v11,
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              a1);
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v18);
  if ( v11 )
    (*(void (__fastcall **)(CVirtualDesktopNewElement *))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v13;
}
