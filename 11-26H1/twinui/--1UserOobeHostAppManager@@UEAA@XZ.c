/*
 * XREFs of ??1UserOobeHostAppManager@@UEAA@XZ @ 0x1803A10F4
 * Callers:
 *     ??_EUserOobeHostAppManager@@UEAAPEAXI@Z @ 0x1803A1210 (--_EUserOobeHostAppManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1UserOOBERetryHandler@@QEAA@XZ @ 0x1803A10CC (--1UserOOBERetryHandler@@QEAA@XZ.c)
 */

void __fastcall UserOobeHostAppManager::~UserOobeHostAppManager(UserOobeHostAppManager *this)
{
  UserOOBERetryHandler::~UserOOBERetryHandler((UserOobeHostAppManager *)((char *)this + 176));
  *((_DWORD *)this + 43) = -1073741823;
  CXHHostAppManagerBase::~CXHHostAppManagerBase(this);
}
