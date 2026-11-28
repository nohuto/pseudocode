/*
 * XREFs of ?RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801C0AD8
 * Callers:
 *     ??$MakeAndInitialize@VCEmptyThumbnail@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCEmptyThumbnail@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801BD940 (--$MakeAndInitialize@VCEmptyThumbnail@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180064ECC (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??$?4UIDCompositionDesktopDevicePartner@@@?$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDCompositionDesktopDevicePartner@@@Z @ 0x18009F1E4 (--$-4UIDCompositionDesktopDevicePartner@@@-$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEmptyThumbnail::RuntimeClassInitialize(
        __m128i *this,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct ISwitchThumbnailFactory *a5)
{
  __int64 *v5; // rsi
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(__int64, __m128i *); // rdi
  __int64 result; // rax
  __int64 v14; // rax
  __int64 v15; // [rsp+30h] [rbp-68h] BYREF
  LONG cx; // [rsp+38h] [rbp-60h]
  LONG cy; // [rsp+3Ch] [rbp-5Ch]

  v5 = &this[29].m128i_i64[1];
  v10 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 80LL))(a4);
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevice>::operator=<IDCompositionDesktopDevicePartner>(v5, v10);
  v11 = *v5;
  v12 = *(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v11 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this[9].m128i_i64);
  result = v12(v11, this + 9);
  if ( (int)result >= 0 )
  {
    result = CDCompAbstractThumbnail::RuntimeClassInitialize(this, a2, a3, a4, a5);
    if ( (int)result >= 0 )
    {
      cx = a2->cx;
      cy = a2->cy;
      v14 = this[1].m128i_i64[1];
      v15 = 0LL;
      return (*(__int64 (__fastcall **)(__int8 *, __int64 *, _QWORD, _QWORD))(v14 + 24))(
               &this[1].m128i_i8[8],
               &v15,
               0LL,
               0LL);
    }
  }
  return result;
}
