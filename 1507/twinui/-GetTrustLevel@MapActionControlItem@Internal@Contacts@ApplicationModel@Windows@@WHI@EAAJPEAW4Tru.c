/*
 * XREFs of ?GetTrustLevel@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x18014EE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return CPickerFileType::GetTrustLevel((CPickerFileType *)(a1 - 120), a2);
}
