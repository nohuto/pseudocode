/*
 * XREFs of ?GetTrustLevel@CContactPostActivatedEventArgs@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x18014B850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPostActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CPickerFileType::GetTrustLevel((CPickerFileType *)(a1 - 112), a2);
}
