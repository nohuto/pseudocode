/*
 * XREFs of ??$As@U?$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180238A08
 * Callers:
 *     ??$IterateOverVector@VContactEmail@Contacts@ApplicationModel@Windows@@V_lambda_313e7fb6e195f974181580ae8285e45d_@@@@YAJPEAU?$IVector@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_313e7fb6e195f974181580ae8285e45d_@@@Z @ 0x180239AB4 (--$IterateOverVector@VContactEmail@Contacts@ApplicationModel@Windows@@V_lambda_313e7fb6e195f9741.c)
 *     ??$IterateOverVector@VContactEmail@Contacts@ApplicationModel@Windows@@V_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_@@@@YAJPEAU?$IVector@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_@@@Z @ 0x180239B20 (--$IterateOverVector@VContactEmail@Contacts@ApplicationModel@Windows@@V_lambda_e6dac1c8b2ec6185f.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactEmail *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactEmail *>>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_37d0d55f_e136_5b07_8a3a_8110bde33917,
           a2);
}
