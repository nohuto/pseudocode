/*
 * XREFs of ?RecountAdapters@WcmClient@Environment@SystemSettings@@UEAAXPEAH00@Z @ 0x180575B10
 * Callers:
 *     <none>
 * Callees:
 *     ?_CountAdapter@WcmClient@Environment@SystemSettings@@IEAA_NPEAH@Z @ 0x1800A1740 (-_CountAdapter@WcmClient@Environment@SystemSettings@@IEAA_NPEAH@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 */

void __fastcall SystemSettings::Environment::WcmClient::RecountAdapters(
        SystemSettings::Environment::WcmClient *this,
        int *a2,
        int *a3,
        int *a4)
{
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 56), &v8);
  SystemSettings::Environment::WcmClient::_CountAdapter(this, 0LL);
  *a2 = *((_DWORD *)this + 25);
  *a3 = *((_DWORD *)this + 27);
  *a4 = *((_DWORD *)this + 26);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
}
