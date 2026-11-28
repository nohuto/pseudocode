/*
 * XREFs of ??0CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAA@XZ @ 0x1800083F0
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180001CF0 (_dynamic_initializer_for__SystemSettings--DataModel--CCorpDeviceNotificationSingleton--_corpDevi.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::CCorpDeviceNotificationSingletonInstance(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this)
{
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180373BD8 = 0;
  qword_180373BE0 = 0LL;
  word_180373BF8 = 0;
  byte_180373BFA = 0;
  InitializeCriticalSectionEx(&stru_180373C00, 0, 0);
  dword_180373C28 = 0;
  InitializeCriticalSectionEx(&stru_180373C30, 0, 0);
  qword_180373C58 = 0LL;
  qword_180373BF0 = (__int64)&qword_180373BE8;
  qword_180373BE8 = (__int64)&qword_180373BE8;
  byte_180373C60 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  qword_180373C68 = 0LL;
  dword_180373C70 = -2147418113;
  word_180373C78 = 0;
  qword_180373C80 = 0LL;
  qword_180373C88 = 0LL;
  qword_180373C90 = 0LL;
  qword_180373C98 = 0LL;
  qword_180373CA0 = 0LL;
  qword_180373CA8 = 0LL;
  qword_180373CB0 = 0LL;
  qword_180373CB8 = 0LL;
  qword_180373CC0 = 0LL;
  InitializeCriticalSectionEx(&stru_180373CC8, 0, 0);
  return &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance;
}
