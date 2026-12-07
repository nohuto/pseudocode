/*
 * XREFs of ??1GlobalRudeWindowNotifications@@UEAA@XZ
 * Callers:
 *     ??_EGlobalRudeWindowNotifications@@UEAAPEAXI@Z
 * Callees:
 *     ??1CGITRegistrationList@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall GlobalRudeWindowNotifications::~GlobalRudeWindowNotifications(GlobalRudeWindowNotifications *this)
{
  CGITRegistrationList::~CGITRegistrationList((GlobalRudeWindowNotifications *)((char *)this + 56));
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 5);
}
