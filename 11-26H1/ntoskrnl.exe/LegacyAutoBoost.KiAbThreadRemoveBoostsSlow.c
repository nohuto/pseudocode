/*
 * XREFs of ?KiAbThreadRemoveBoostsSlow@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXT_KLOCK_ENTRY_BOOST_BITMAP@@PEAU_SINGLE_LIST_ENTRY@@@Z
 * Callers:
 *     ?KiAbCrossThreadRelease@LegacyAutoBoost@@YAXPEAX0PEAU_KTHREAD@@@Z
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     KeAbPreAcquire
 * Callees:
 *     ?KiAbThreadUnboostCpuPriority@LegacyAutoBoost@@YAXPEAU_KTHREAD@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiAbThreadUnboostIoPriority@LegacyAutoBoost@@YAXPEAU_KTHREAD@@K@Z
 *     EtwTraceAutoBoostClearFloor
 *     PsBoostThreadIo
 */

void __fastcall LegacyAutoBoost::KiAbThreadRemoveBoostsSlow(
        LegacyAutoBoost *this,
        struct _KTHREAD *a2,
        __int64 a3,
        union _KLOCK_ENTRY_BOOST_BITMAP a4)
{
  int v4; // ebx

  if ( (_DWORD)a3 )
  {
    v4 = a3;
    if ( (a3 & 0x40000000) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)this + 215);
      PsBoostThreadIo(this, 1, a3, (struct _SINGLE_LIST_ENTRY *)a4.AllFields);
    }
    if ( v4 < 0 )
    {
      LegacyAutoBoost::KiAbThreadUnboostIoPriority(
        this,
        (struct _KTHREAD *)1,
        a3,
        (struct _SINGLE_LIST_ENTRY *)a4.AllFields);
    }
    if ( (v4 & 0x3FFFFFFF) != 0 )
    {
      LegacyAutoBoost::KiAbThreadUnboostCpuPriority(
        (ULONG_PTR)this,
        (struct _KTHREAD *)(v4 & 0x3FFFFFFF),
        (struct _SINGLE_LIST_ENTRY *)a4.AllFields,
        (struct _SINGLE_LIST_ENTRY *)a4.AllFields);
    }
    if ( (WORD2(xmmword_140FC1C10) & 0x1000) != 0 )
    {
      EtwTraceAutoBoostClearFloor((__int64)this, (__int64)a2, v4);
    }
  }
}
