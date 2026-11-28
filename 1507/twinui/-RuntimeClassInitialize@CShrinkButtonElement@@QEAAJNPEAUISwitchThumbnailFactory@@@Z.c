/*
 * XREFs of ?RuntimeClassInitialize@CShrinkButtonElement@@QEAAJNPEAUISwitchThumbnailFactory@@@Z @ 0x1801BB43C
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x18039C7B0 (-RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButto.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800A84A0 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CShrinkButtonElement::RuntimeClassInitialize(
        CShrinkButtonElement *this,
        double a2,
        struct ISwitchThumbnailFactory *a3)
{
  __int64 *v3; // r14
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // r14
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (__int64 *)((char *)this + 216);
  *((double *)this + 26) = a2;
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=((CSwitchThumbnailFactory **)this + 27, a3);
  v5 = *v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, char *))(*(_QWORD *)v5 + 104LL))(
         v5,
         0LL,
         0x100000001LL,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         (char *)this + 80);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 12LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v9 = *v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, char *))(*(_QWORD *)v9 + 104LL))(
         v9,
         *((_QWORD *)this + 10),
         0x100000001LL,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         (char *)this + 240);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 13LL;
    goto LABEL_7;
  }
  v10 = *v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, char *))(*(_QWORD *)v10 + 104LL))(
         v10,
         *((_QWORD *)this + 30),
         0x100000001LL,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         (char *)this + 224);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 14LL;
    goto LABEL_7;
  }
  return v7;
}
