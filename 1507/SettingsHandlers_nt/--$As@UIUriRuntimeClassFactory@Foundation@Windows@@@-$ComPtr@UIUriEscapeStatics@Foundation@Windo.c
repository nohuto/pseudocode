/*
 * XREFs of ??$As@UIUriRuntimeClassFactory@Foundation@Windows@@@?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800847F8
 * Callers:
 *     ?Invoke@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800905D0 (-Invoke@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801711D8 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics>::As<Windows::Foundation::IUriRuntimeClassFactory>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_44a9796f_723e_4fdf_a218_033e75b0c084,
           a2);
}
