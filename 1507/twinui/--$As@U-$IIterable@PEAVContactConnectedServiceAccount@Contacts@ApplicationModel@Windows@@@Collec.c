/*
 * XREFs of ??$As@U?$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802389B4
 * Callers:
 *     ??$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@V_lambda_26cc3674a76becac1b31cfece1c7259d_@@@@YAJPEAU?$IVector@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_26cc3674a76becac1b31cfece1c7259d_@@@Z @ 0x180239970 (--$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@V_lambda.c)
 *     ??$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@V_lambda_3ef63855a82a2e81ce23539d323a6dc9_@@@@YAJPEAU?$IVector@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_3ef63855a82a2e81ce23539d323a6dc9_@@@Z @ 0x1802399DC (--$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Wind_ea_1802399DC.c)
 *     ??$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@V_lambda_fc76ffd9c90ea4f1e921e80b107581f7_@@@@YAJPEAU?$IVector@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_fc76ffd9c90ea4f1e921e80b107581f7_@@@Z @ 0x180239A48 (--$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Wind_ea_180239A48.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *>>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_35e203b2_5138_5967_80fa_a477ed4c7ddc,
           a2);
}
