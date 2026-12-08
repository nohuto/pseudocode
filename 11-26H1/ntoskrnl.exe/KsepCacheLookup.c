/*
 * XREFs of KsepCacheLookup
 * Callers:
 *     KseAddHardwareId
 *     KseLookupHardwareId
 *     KsepDbCacheInsertDevice
 *     KsepDbCacheQueryDevice
 *     KseQueryDeviceDataList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

_QWORD *__fastcall KsepCacheLookup(struct _KTHREAD *a1, __int64 a2)
{
  unsigned int v4; // ebp
  struct _LIST_ENTRY *i; // rdi
  _QWORD *result; // rax
  struct _KTHREAD *v7; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // r8
  struct _KTHREAD **InitialStack; // rdx

  v4 = guard_dispatch_icall_no_overrides(a2);
  for ( i = a1->Header.WaitListHead.Blink[v4 % HIDWORD(a1->Header.WaitListHead.Flink)].Flink; ; i = i->Flink )
  {
    if ( i == &a1->Header.WaitListHead.Blink[v4 % HIDWORD(a1->Header.WaitListHead.Flink)] )
    {
      ++HIDWORD(a1->StackLimit);
      return 0LL;
    }
    if ( v4 == LODWORD(i[-1].Blink) && (unsigned int)guard_dispatch_icall_no_overrides(a2, &i[-1].Blink) )
    {
      break;
    }
  }
  v7 = (struct _KTHREAD *)&i[1];
  Flink = i[1].Flink;
  if ( Flink->Blink != &i[1]
    || (Blink = i[1].Blink, (struct _KTHREAD *)Blink->Flink != v7)
    || (Blink->Flink = Flink,
        Flink->Blink = Blink,
        InitialStack = (struct _KTHREAD **)a1->InitialStack,
        *InitialStack != (struct _KTHREAD *)&a1->QuantumTarget) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)&v7->Header.Lock = &a1->QuantumTarget;
  result = &i[-1].Blink;
  i[1].Blink = (struct _LIST_ENTRY *)InitialStack;
  *InitialStack = v7;
  a1->InitialStack = v7;
  ++LODWORD(a1->StackLimit);
  return result;
}
