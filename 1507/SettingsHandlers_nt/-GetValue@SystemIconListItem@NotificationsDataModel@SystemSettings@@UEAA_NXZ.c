/*
 * XREFs of ?GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800DE4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

bool __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::GetValue(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::SystemIconListItem *, const WCHAR *, SystemSettings::NotificationsDataModel::SystemIconListItem *))(*(_QWORD *)this + 280LL))(
    this,
    L"Value",
    this);
  return *((_BYTE *)this + 256);
}
