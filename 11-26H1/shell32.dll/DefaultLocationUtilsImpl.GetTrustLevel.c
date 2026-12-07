/*
 * XREFs of ?GetTrustLevel@DefaultLocationUtilsImpl@@W7EAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CExecuteTypeDelegator@@UEAAJPEAW4AHE_TYPE@@@Z
 */

__int64 __fastcall DefaultLocationUtilsImpl::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 8), a2);
}
