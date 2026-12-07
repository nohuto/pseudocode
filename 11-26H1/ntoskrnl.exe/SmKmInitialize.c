/*
 * XREFs of SmKmInitialize
 * Callers:
 *     ?SmInitialize@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_STORE_MGR_PARAMS@@@Z
 * Callees:
 *     memset_0
 */

void *__fastcall SmKmInitialize(_QWORD *a1)
{
  void *result; // rax

  memset_0(a1, 0, 0x118uLL);
  result = &SMKM_STORE_MGR<SM_TRAITS>::SmStoreMgrCallback;
  a1[32] = &SMKM_STORE_MGR<SM_TRAITS>::SmStoreMgrCallback;
  return result;
}
