/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x180175C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 96), a2);
}
