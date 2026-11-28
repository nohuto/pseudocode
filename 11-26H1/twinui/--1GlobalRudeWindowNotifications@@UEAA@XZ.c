/*
 * XREFs of ??1GlobalRudeWindowNotifications@@UEAA@XZ @ 0x1802D56A8
 * Callers:
 *     ??_EGlobalRudeWindowNotifications@@UEAAPEAXI@Z @ 0x1802D56E0 (--_EGlobalRudeWindowNotifications@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180030B74 (--1CGITRegistrationList@@QEAA@XZ.c)
 */

void __fastcall GlobalRudeWindowNotifications::~GlobalRudeWindowNotifications(GlobalRudeWindowNotifications *this)
{
  CGITRegistrationList::~CGITRegistrationList((GlobalRudeWindowNotifications *)((char *)this + 56));
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 5);
}
