/*
 * XREFs of ??1UserOobeHostAppManager@@UEAA@XZ
 * Callers:
 *     ??_EUserOobeHostAppManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ
 *     ??1UserOOBERetryHandler@@QEAA@XZ
 */

void __fastcall UserOobeHostAppManager::~UserOobeHostAppManager(UserOobeHostAppManager *this)
{
  UserOOBERetryHandler::~UserOOBERetryHandler((UserOobeHostAppManager *)((char *)this + 176));
  *((_DWORD *)this + 43) = -1073741823;
  CXHHostAppManagerBase::~CXHHostAppManagerBase(this);
}
