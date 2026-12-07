/*
 * XREFs of ??$As@U?$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_1939aba7e9d54aaf897b0bd039d1f10b___
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_1e0ce85681e7cc42511015c3d6ca6ddc___
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_700097f5babab61679a571f07398d633___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactPhone *>>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return v4(v2, &GUID_4abd089c_49a1_5ba9_80df_53b72dd691ce, a2);
}
