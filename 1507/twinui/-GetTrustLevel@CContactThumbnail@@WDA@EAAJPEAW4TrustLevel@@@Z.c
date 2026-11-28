/*
 * XREFs of ?GetTrustLevel@CContactThumbnail@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x180157930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactThumbnail::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CPickerFileType::GetTrustLevel((CPickerFileType *)(a1 - 48), a2);
}
