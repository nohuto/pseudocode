/*
 * XREFs of ??$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@PEAU7@PEAU7@PEAUIUriRuntimeClass@Foundation@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@012@AEAW4ContactFieldCategory@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@$$QEAPEAU8@3$$QEAPEAUIUriRuntimeClass@Foundation@7@@Z @ 0x1803D2028
 * Callers:
 *     ?_LoadInstantMessageField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIContactField@456@@Z @ 0x1803D42A4 (-_LoadInstantMessageField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@App.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@PEAU7@PEAU7@PEAUIUriRuntimeClass@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@456@AEAPEAUHSTRING__@@$$QEAPEAU8@3$$QEAPEAUIUriRuntimeClass@Foundation@6@@Z @ 0x1803CBC84 (--$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@Applica.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactInstantMessageField,Windows::ApplicationModel::Contacts::IContactInstantMessageField,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ * &,HSTRING__ *,HSTRING__ *,Windows::Foundation::IUriRuntimeClass *>(
        __int64 *a1,
        unsigned int *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CContactInstantMessageField,Windows::ApplicationModel::Contacts::IContactInstantMessageField,enum Windows::ApplicationModel::Contacts::ContactFieldCategory &,HSTRING__ * &,HSTRING__ *,HSTRING__ *,Windows::Foundation::IUriRuntimeClass *>(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6);
}
