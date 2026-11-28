/*
 * XREFs of ?GetTrustLevel@CContactMapActivatedEventArgs@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x18014EE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactMapActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CPickerFileType::GetTrustLevel((CPickerFileType *)(a1 - 104), a2);
}
