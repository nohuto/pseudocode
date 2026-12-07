/*
 * XREFs of ?Deregister@MINIPORT_HOOK_DRIVER@@QEAAPEAXXZ
 * Callers:
 *     ?DeregisterAsync@MINIPORT_HOOK_DRIVER@@AEAAXXZ
 *     ?ndisMpHookNmrClientDetachProvider@@YAJPEAX@Z
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ?ReleaseExclusive@KLockHolder@@QEAAXXZ
 *     ?WaitForAllHookedDriversToDeregister@MINIPORT_HOOK_DRIVER@@AEAAXXZ
 */

unsigned __int64 __fastcall MINIPORT_HOOK_DRIVER::Deregister(_EX_RUNDOWN_REF *this)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 Count; // rbx
  KLockHolder v5; // [rsp+20h] [rbp-28h] BYREF

  MINIPORT_HOOK_DRIVER::WaitForAllHookedDriversToDeregister(this);
  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v5, &g_MiniportHookDriversLock);
  v2 = 0LL;
  if ( LOBYTE(this->Count) )
  {
    Count = this[2].Count;
    LOBYTE(this->Count) = 0;
    ExReInitializeRundownProtection(this + 1);
    this[3].Count = 0LL;
    this[2].Count = 0LL;
    *(_OWORD *)&this[4].Count = 0LL;
    *(_OWORD *)&this[6].Count = 0LL;
    this[8].Count = 0LL;
    KLockHolder::ReleaseExclusive(&v5);
    v2 = Count;
  }
  KLockHolder::~KLockHolder(&v5);
  return v2;
}
