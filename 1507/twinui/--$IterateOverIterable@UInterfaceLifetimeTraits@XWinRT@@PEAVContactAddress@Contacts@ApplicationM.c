/*
 * XREFs of ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts@ApplicationModel@Windows@@AEAV_lambda_c0a9a3ac73d22463bb83543fd5204982_@@@@YAJPEAU?$IIterable@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_c0a9a3ac73d22463bb83543fd5204982_@@@Z @ 0x180238F60
 * Callers:
 *     ??$IterateOverVector@VContactAddress@Contacts@ApplicationModel@Windows@@V_lambda_c0a9a3ac73d22463bb83543fd5204982_@@@@YAJPEAU?$IVector@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_c0a9a3ac73d22463bb83543fd5204982_@@@Z @ 0x180239904 (--$IterateOverVector@VContactAddress@Contacts@ApplicationModel@Windows@@V_lambda_c0a9a3ac73d2246.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts@ApplicationModel@Windows@@AEAV_lambda_c0a9a3ac73d22463bb83543fd5204982_@@@@YAJPEAU?$IIterator@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_c0a9a3ac73d22463bb83543fd5204982_@@@Z @ 0x180239380 (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts@ApplicationM.c)
 */

__int64 __fastcall IterateOverIterable<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactAddress *,_lambda_c0a9a3ac73d22463bb83543fd5204982_ &>(
        __int64 a1,
        __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v6);
  if ( v4 >= 0 )
  {
    if ( v6 )
      v4 = IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactAddress *,_lambda_c0a9a3ac73d22463bb83543fd5204982_ &>(
             v6,
             a2);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
