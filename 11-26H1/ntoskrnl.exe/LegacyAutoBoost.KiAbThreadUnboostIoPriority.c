/*
 * XREFs of ?KiAbThreadUnboostIoPriority@LegacyAutoBoost@@YAXPEAU_KTHREAD@@K@Z
 * Callers:
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbThreadRemoveBoostsSlow@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXT_KLOCK_ENTRY_BOOST_BITMAP@@PEAU_SINGLE_LIST_ENTRY@@@Z
 * Callees:
 *     PsBoostThreadIo
 *     PsBoostThreadIoQoS
 */

void __fastcall LegacyAutoBoost::KiAbThreadUnboostIoPriority(
        LegacyAutoBoost *this,
        struct _KTHREAD *a2,
        __int64 a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  __int64 v4; // r8

  v4 = (_DWORD)a2 != 0 ? 4 : 0;
  _InterlockedDecrement((volatile signed __int32 *)((char *)this + v4 + 860));
  if ( (_DWORD)a2 )
  {
    PsBoostThreadIoQoS(this, 1, v4, a4);
  }
  else
  {
    PsBoostThreadIo(this);
  }
}
