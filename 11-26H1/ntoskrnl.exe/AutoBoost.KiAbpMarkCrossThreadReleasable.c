/*
 * XREFs of ?KiAbpMarkCrossThreadReleasable@AutoBoost@@YAXPEAX0@Z
 * Callers:
 *     ExpAcquireFastResourceSharedSlow
 *     KeAbMarkCrossThreadReleasable
 * Callees:
 *     ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall AutoBoost::KiAbpMarkCrossThreadReleasable(
        AutoBoost *this,
        struct _KTHREAD *a2,
        void *a3,
        struct AutoBoost::_AB_BOOST_CONTEXT *a4)
{
  struct _KTHREAD *v4; // rdi
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v7; // r8
  _QWORD v8[3]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-10h]
  int v10; // [rsp+3Ch] [rbp-Ch]
  AutoBoost *v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = this;
  v4 = a2;
  if ( ((unsigned __int8)a2 & 3) == 3 )
  {
    v4 = (struct _KTHREAD *)(48 * ((unsigned __int64)(unsigned __int8)a2 >> 4)
                           + *((_QWORD *)KeGetCurrentThread()->AutoBoostThreadState
                             + (((unsigned __int64)(unsigned __int8)a2 >> 2) & 3))
                           + 16LL);
  }
  if ( (v4->QuantumTarget & 2) == 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v8[0] = &v11;
    v10 = 0;
    v11 = 0LL;
    v8[1] = 0LL;
    v8[2] = &CurrentPrcb->AbSelfIoBoostsList;
    v9 = 5;
    AutoBoost::KiAbpProcessEntry(KeGetCurrentThread(), v4, (struct AutoBoost::_AB_THREAD_ENTRY *)v8, a4);
    LOBYTE(v7) = CurrentIrql;
    KiProcessDeferredReadyList(CurrentPrcb, &v11, v7);
  }
  BYTE1(v4->QuantumTarget) |= 0x10u;
}
