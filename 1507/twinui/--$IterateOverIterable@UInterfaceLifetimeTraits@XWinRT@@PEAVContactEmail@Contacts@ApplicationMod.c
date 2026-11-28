/*
 * XREFs of ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactEmail@Contacts@ApplicationModel@Windows@@AEAV_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_@@@@YAJPEAU?$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_@@@Z @ 0x180239170
 * Callers:
 *     ??$IterateOverVector@VContactEmail@Contacts@ApplicationModel@Windows@@V_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_@@@@YAJPEAU?$IVector@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_@@@Z @ 0x180239B20 (--$IterateOverVector@VContactEmail@Contacts@ApplicationModel@Windows@@V_lambda_e6dac1c8b2ec6185f.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactEmail@Contacts@ApplicationModel@Windows@@AEAV_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_@@@@YAJPEAU?$IIterator@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_@@@Z @ 0x18023960C (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactEmail@Contacts@ApplicationMod.c)
 */

__int64 __fastcall IterateOverIterable<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactEmail *,_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_ &>(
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
      v4 = IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactEmail *,_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_ &>(
             v6,
             a2);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
