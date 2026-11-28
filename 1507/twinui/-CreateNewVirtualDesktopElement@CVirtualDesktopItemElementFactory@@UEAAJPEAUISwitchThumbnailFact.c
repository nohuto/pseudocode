/*
 * XREFs of ?CreateNewVirtualDesktopElement@CVirtualDesktopItemElementFactory@@UEAAJPEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18038FC30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@PEAU5@PEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIDWriteTextFormat@@3$$QEAPEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x18038F268 (--$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMe.c)
 */

__int64 __fastcall CVirtualDesktopItemElementFactory::CreateNewVirtualDesktopElement(
        CVirtualDesktopItemElementFactory *this,
        struct ISwitchThumbnailFactory *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct IDWriteFactory *v4; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  volatile int *v11; // rdx
  struct IDWriteFactory *v13; // [rsp+40h] [rbp-20h] BYREF
  int v14[2]; // [rsp+48h] [rbp-18h] BYREF
  struct IDWriteTextFormat *v15; // [rsp+50h] [rbp-10h] BYREF
  struct IVirtualDesktopItemController *v16; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  CMultitaskingViewElementBase *v18; // [rsp+80h] [rbp+20h] BYREF
  struct ISwitchThumbnailFactory *v19; // [rsp+88h] [rbp+28h] BYREF

  v19 = a2;
  v4 = (struct IDWriteFactory *)*((_QWORD *)this + 71);
  v18 = 0LL;
  v13 = v4;
  *(_QWORD *)v14 = *((_QWORD *)this + 70);
  v15 = (struct IDWriteTextFormat *)*((_QWORD *)this + 69);
  v16 = (struct IVirtualDesktopItemController *)*((_QWORD *)this + 65);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v18, (volatile int *)a2);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopNewElement,IMultitaskingViewElement,VirtualDesktopMetrics &,IVirtualDesktopItemController *,IDWriteTextFormat *,IDWriteTextFormat *,IDWriteFactory2 *,ISwitchThumbnailFactory * &>(
         &v18,
         (CVirtualDesktopItemElementFactory *)((char *)this + 16),
         &v16,
         &v15,
         (struct IDWriteTextFormat **)v14,
         &v13,
         &v19);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 162LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_6;
  }
  v8 = (**(__int64 (__fastcall ***)(CMultitaskingViewElementBase *, const struct _GUID *, void **))v18)(v18, a3, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 163LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v18, v11);
  return v9;
}
