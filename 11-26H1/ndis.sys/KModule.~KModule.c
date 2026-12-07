/*
 * XREFs of ??1KModule@@QEAA@XZ
 * Callers:
 *     ??_GKModule@@QEAAPEAXI@Z
 * Callees:
 *     ??1DriverService@@QEAA@XZ
 *     ?reset@?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAXPEAU_UNICODE_STRING@@@Z
 */

void __fastcall KModule::~KModule(void **this)
{
  DriverService::~DriverService(this + 6);
  wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset(this + 5, 0LL);
}
