/*
 * XREFs of ?KiAbPreWakeupThread@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXJK@Z
 * Callers:
 *     KeAbPreWakeupThread
 *     KeAlertThreadByThreadIdEx
 *     KiAlertSingleThreadByThreadId
 * Callees:
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbLockEntriesFindLock@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAXPEAU_KLOCK_ENTRIES@@@Z
 *     KeAbIsValidUserModeLockAddress
 */

void __fastcall LegacyAutoBoost::KiAbPreWakeupThread(
        LegacyAutoBoost *this,
        struct _KTHREAD *a2,
        void *a3,
        unsigned int a4)
{
  unsigned __int64 v6; // rcx
  struct _KLOCK_ENTRIES *v7; // r8
  _BYTE *v8; // rdx
  struct _KTHREAD *Lock; // rax

  if ( KeAbIsValidUserModeLockAddress((__int64)a2) )
  {
    v8 = (_BYTE *)*((_QWORD *)this + 143);
    if ( !v8 )
    {
      return;
    }
  }
  else
  {
    v8 = (_BYTE *)*((_QWORD *)this + 142);
  }
  Lock = (struct _KTHREAD *)LegacyAutoBoost::KiAbLockEntriesFindLock(v6, v8, v7);
  if ( Lock )
  {
    LegacyAutoBoost::KiAbConvertWaiterToOwnerEntry((ULONG_PTR)this, Lock, (struct _KLOCK_ENTRY *)a4);
  }
}
