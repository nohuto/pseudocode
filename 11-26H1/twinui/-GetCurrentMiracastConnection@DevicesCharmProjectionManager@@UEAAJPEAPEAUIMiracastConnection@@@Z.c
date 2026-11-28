/*
 * XREFs of ?GetCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEAPEAUIMiracastConnection@@@Z @ 0x1802FDB20
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18009F06C (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::GetCurrentMiracastConnection(
        DevicesCharmProjectionManager *this,
        struct IMiracastConnection **a2)
{
  unsigned int v3; // ebx
  void (__fastcall ***v5)(_QWORD, GUID *, struct IMiracastConnection **); // rcx
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a2 = 0LL;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v7 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( *((_BYTE *)this + 80) )
  {
    v3 = -2147483634;
  }
  else
  {
    v5 = (void (__fastcall ***)(_QWORD, GUID *, struct IMiracastConnection **))*((_QWORD *)this + 13);
    if ( v5 )
      (**v5)(v5, &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b, a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v7);
  return v3;
}
