/*
 * XREFs of ??0CNetworkSharingNotifier@DataModel@SystemSettings@@QEAA@XZ @ 0x180003810
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier__ @ 0x1800015E0 (_dynamic_initializer_for__SystemSettings--DataModel--CNetworkSharingNotifier--s_networkSharingNo.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CNetworkSharingNotifier::CNetworkSharingNotifier(
        SystemSettings::DataModel::CNetworkSharingNotifier *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180370EB8 = 0;
  qword_180370EC0 = 0LL;
  word_180370ED8 = 0;
  byte_180370EDA = 0;
  InitializeCriticalSectionEx(&stru_180370EE0, 0, 0);
  dword_180370F08 = 0;
  InitializeCriticalSectionEx(&stru_180370F10, 0, 0);
  qword_180370F38 = 0LL;
  qword_180370ED0 = (__int64)&qword_180370EC8;
  qword_180370EC8 = (__int64)&qword_180370EC8;
  SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier;
  byte_180370F40 = 0;
  qword_180370F48 = 0LL;
  dword_180370F50 = -2147418113;
  return result;
}
