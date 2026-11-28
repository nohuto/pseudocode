/*
 * XREFs of ?get_IsSetByGroupPolicy@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180013BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::get_IsSetByGroupPolicy(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 31) + 58LL);
  return result;
}
