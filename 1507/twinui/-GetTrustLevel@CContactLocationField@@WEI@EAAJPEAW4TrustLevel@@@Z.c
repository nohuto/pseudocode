/*
 * XREFs of ?GetTrustLevel@CContactLocationField@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x180158440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactLocationField::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CPickerFileType::GetTrustLevel((CPickerFileType *)(a1 - 72), a2);
}
