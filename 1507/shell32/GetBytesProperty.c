/*
 * XREFs of GetBytesProperty @ 0x180555084
 * Callers:
 *     ?GetCategory@CStorageSystemTypeCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180221060 (-GetCategory@CStorageSystemTypeCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z @ 0x180443F58 (-_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetBytesProperty(__int64 a1, __int64 a2, __int64 a3, void *a4, UINT cb)
{
  HRESULT v6; // ebx
  VARIANT varIn; // [rsp+20h] [rbp-38h] BYREF

  memset(&varIn, 0, sizeof(varIn));
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, VARIANT *))(*(_QWORD *)a1 + 136LL))(a1, a2, a3, &varIn);
  if ( v6 >= 0 )
  {
    v6 = VariantToBuffer(&varIn, a4, cb);
    VariantClear(&varIn);
  }
  return (unsigned int)v6;
}
