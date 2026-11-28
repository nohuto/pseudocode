/*
 * XREFs of ?s_EnumCallback@?$CStructHashTable@KK@@CAHPEBEI0IPEAX@Z @ 0x18051CD30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStructHashTable<unsigned long,unsigned long>::s_EnumCallback(
        const unsigned __int8 *a1,
        __int64 a2,
        const unsigned __int8 *a3,
        __int64 a4,
        _QWORD *a5)
{
  return ((__int64 (__fastcall *)(const unsigned __int8 *, const unsigned __int8 *, _QWORD))*a5)(a1, a3, a5[1]);
}
