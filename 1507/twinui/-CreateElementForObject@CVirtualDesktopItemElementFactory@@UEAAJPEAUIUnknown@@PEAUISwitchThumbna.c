/*
 * XREFs of ?CreateElementForObject@CVirtualDesktopItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18038FAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopItemElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory2@@PEAUIDWriteTextFormat@@PEAU9@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@$$QEAPEAUIVirtualDesktopItem@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIVirtualDesktopThumbnailWindowFilter@@$$QEAPEAUIDWriteFactory2@@$$QEAPEAUIDWriteTextFormat@@7AEAPEAUISwitchThumbnailFactory@@@Z @ 0x18038F05C (--$MakeAndInitialize@VCVirtualDesktopItemElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopM.c)
 */

__int64 __fastcall CVirtualDesktopItemElementFactory::CreateElementForObject(
        CVirtualDesktopItemElementFactory *this,
        struct IUnknown *a2,
        struct ISwitchThumbnailFactory *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // eax
  volatile int *v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  volatile int *v14; // rdx
  __int64 v16; // [rsp+58h] [rbp-1h] BYREF
  __int64 v17; // [rsp+60h] [rbp+7h] BYREF
  __int64 v18; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+70h] [rbp+17h] BYREF
  __int64 v20; // [rsp+78h] [rbp+1Fh] BYREF
  int v21[2]; // [rsp+80h] [rbp+27h] BYREF
  __int64 v22; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+57h]
  CMultitaskingViewElementBase *v24; // [rsp+C0h] [rbp+67h] BYREF
  struct ISwitchThumbnailFactory *v25; // [rsp+C8h] [rbp+6Fh] BYREF

  v25 = a3;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
         a2,
         &GUID_8335a836_e567_41a4_8778_62f004524ceb,
         &v16);
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = *((_QWORD *)this + 67);
    v24 = 0LL;
    v17 = v11;
    v18 = *((_QWORD *)this + 68);
    v19 = *((_QWORD *)this + 71);
    v20 = *((_QWORD *)this + 66);
    *(_QWORD *)v21 = *((_QWORD *)this + 65);
    v22 = v16;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v24, v9);
    v12 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopItemElement,IMultitaskingViewElement,VirtualDesktopMetrics &,enum CloseButtonVisibility &,IVirtualDesktopItem *,IVirtualDesktopItemController *,IVirtualDesktopThumbnailWindowFilter *,IDWriteFactory2 *,IDWriteTextFormat *,IDWriteTextFormat *,ISwitchThumbnailFactory * &>(
            &v24,
            (__int64)this + 16,
            (unsigned int *)this + 128,
            &v22,
            v21,
            &v20,
            &v19,
            &v18,
            &v17,
            &v25);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v12 = (**(__int64 (__fastcall ***)(CMultitaskingViewElementBase *, const struct _GUID *, void **))v24)(
              v24,
              a4,
              a5);
      v10 = v12;
      if ( v12 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v24, v14);
        goto LABEL_9;
      }
      v13 = 141LL;
    }
    else
    {
      v13 = 140LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x7F,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
    (const char *)(unsigned int)v8);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v10;
}
