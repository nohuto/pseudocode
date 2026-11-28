/*
 * XREFs of ?CopyTo@?$ComPtr@UIStorageProviderHandler@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CCFD8
 * Callers:
 *     ?_CreateInstanceStorageProviderHandler@?A0x52d670aa@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803CFE90 (-_CreateInstanceStorageProviderHandler@-A0x52d670aa@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IStorageProviderHandler>::CopyTo(_QWORD *a1, __int64 a2, __int64 a3)
{
  return (**(__int64 (__fastcall ***)(_QWORD, __int64, __int64))*a1)(*a1, a2, a3);
}
