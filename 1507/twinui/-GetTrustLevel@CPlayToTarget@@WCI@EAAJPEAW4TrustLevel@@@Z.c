/*
 * XREFs of ?GetTrustLevel@CPlayToTarget@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x180157920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToTarget::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CPickerFileType::GetTrustLevel((CPickerFileType *)(a1 - 40), a2);
}
