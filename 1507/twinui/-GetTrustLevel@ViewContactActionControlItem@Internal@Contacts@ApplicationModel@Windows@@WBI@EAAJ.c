/*
 * XREFs of ?GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x18014EE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return CPickerFileType::GetTrustLevel((CPickerFileType *)(a1 - 24), a2);
}
