/*
 * XREFs of ?GetTrustLevel@CContactPostActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18014E630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPostActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CPickerFileType::GetTrustLevel((CPickerFileType *)(a1 - 16), a2);
}
