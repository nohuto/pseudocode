/*
 * XREFs of ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@AEAV_lambda_3ef63855a82a2e81ce23539d323a6dc9_@@@@YAJPEAU?$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_3ef63855a82a2e81ce23539d323a6dc9_@@@Z @ 0x1802391F4
 * Callers:
 *     ??$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@V_lambda_3ef63855a82a2e81ce23539d323a6dc9_@@@@YAJPEAU?$IVector@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_3ef63855a82a2e81ce23539d323a6dc9_@@@Z @ 0x1802399DC (--$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Wind_ea_1802399DC.c)
 *     ??$IterateOverVector@VContactPhone@Contacts@ApplicationModel@Windows@@V_lambda_1cfc0ed8ec5c6242b9697a3b008cfdcf_@@@@YAJPEAU?$IVector@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_1cfc0ed8ec5c6242b9697a3b008cfdcf_@@@Z @ 0x180239B8C (--$IterateOverVector@VContactPhone@Contacts@ApplicationModel@Windows@@V_lambda_1cfc0ed8ec5c6242b.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@AEAV_lambda_3ef63855a82a2e81ce23539d323a6dc9_@@@@YAJPEAU?$IIterator@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_3ef63855a82a2e81ce23539d323a6dc9_@@@Z @ 0x1802396AC (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedService_ea_1802396AC.c)
 */

__int64 __fastcall IterateOverIterable<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *,_lambda_3ef63855a82a2e81ce23539d323a6dc9_ &>(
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
      v4 = IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *,_lambda_3ef63855a82a2e81ce23539d323a6dc9_ &>(
             v6,
             a2);
    else
      v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
