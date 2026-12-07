/*
 * XREFs of CmpInvalidateAllHigherLayerKcbs
 * Callers:
 *     CmpSaveBootControlSet
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 *     CmRestoreKey
 * Callees:
 *     CmpEnumerateAllHigherLayerKcbs
 */

_UNKNOWN **__fastcall CmpInvalidateAllHigherLayerKcbs(__int64 a1, int a2, int a3, __int64 a4)
{
  _DWORD v5[6]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  return CmpEnumerateAllHigherLayerKcbs(
           a1,
           (__int64)CmpPrepareToInvalidateAllHigherLayerKcbsPreCallback,
           (__int64)CmpInvalidateAllHigherLayerKcbsPostCallback,
           a4,
           (__int64)v5,
           1,
           1);
}
