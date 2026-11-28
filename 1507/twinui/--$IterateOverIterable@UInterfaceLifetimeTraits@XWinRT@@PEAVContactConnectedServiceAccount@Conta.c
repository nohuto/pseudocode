/*
 * XREFs of ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@AEAV_lambda_26cc3674a76becac1b31cfece1c7259d_@@@@YAJPEAU?$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_26cc3674a76becac1b31cfece1c7259d_@@@Z @ 0x180238FE4
 * Callers:
 *     ??$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@V_lambda_26cc3674a76becac1b31cfece1c7259d_@@@@YAJPEAU?$IVector@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_26cc3674a76becac1b31cfece1c7259d_@@@Z @ 0x180239970 (--$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@V_lambda.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@AEAV_lambda_26cc3674a76becac1b31cfece1c7259d_@@@@YAJPEAU?$IIterator@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_26cc3674a76becac1b31cfece1c7259d_@@@Z @ 0x180239420 (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedServiceAccount@Conta.c)
 */

__int64 __fastcall IterateOverIterable<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *,_lambda_26cc3674a76becac1b31cfece1c7259d_ &>(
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
      v4 = IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *,_lambda_26cc3674a76becac1b31cfece1c7259d_ &>(
             v6,
             a2);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
