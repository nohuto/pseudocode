/*
 * XREFs of KeSetDisableBoostThread
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetDisableBoostThread
 */

__int64 __fastcall KeSetDisableBoostThread(struct _KTHREAD *a1, unsigned int a2)
{
  unsigned __int8 CurrentIrql; // bl
  unsigned int v5; // edi
  struct _SINGLE_LIST_ENTRY v7; // [rsp+40h] [rbp+18h] BYREF

  v7.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v5 = KiSetDisableBoostThread(a1, a2, &v7);
  if ( v7.Next )
  {
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v7, CurrentIrql);
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v5;
}
