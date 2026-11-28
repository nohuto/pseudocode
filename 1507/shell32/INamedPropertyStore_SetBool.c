/*
 * XREFs of INamedPropertyStore_SetBool @ 0x1804F2B84
 * Callers:
 *     ?_GetSearchIDListPropStore@CScopeDialog@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803835BC (-_GetSearchIDListPropStore@CScopeDialog@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804C8CA4 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall INamedPropertyStore_SetBool(__int64 a1, __int64 a2)
{
  __int16 SecuritySet; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 SecuritySet_2; // [rsp+22h] [rbp-26h]
  __int64 v5; // [rsp+2Ah] [rbp-1Eh]
  int v6; // [rsp+32h] [rbp-16h]
  __int16 v7; // [rsp+36h] [rbp-12h]

  SecuritySet_2 = 0xFFFF000000000000uLL;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  SecuritySet = 11;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int16 *))(*(_QWORD *)a1 + 32LL))(a1, a2, &SecuritySet);
}
