/*
 * XREFs of KiInitiateGenericCallDpc
 * Callers:
 *     KeGenericCallDpcEx
 *     KiGenericCallDpcInitiatorDpc
 *     KiGenericCallDpcInitiatorWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlNotifyLongSpinWait
 *     KeQueryActiveProcessorCountEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInsertQueueDpc
 */

__int64 __fastcall KiInitiateGenericCallDpc(struct _KPRCB *a1, _QWORD *a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  struct _KPRCB *v6; // rcx
  unsigned int v7; // ebx
  __int64 result; // rax
  ULONG ActiveProcessorCount; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0LL;
  v4 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  HIDWORD(v10) = ActiveProcessorCount;
  v5 = ActiveProcessorCount;
  LODWORD(v10) = ActiveProcessorCount;
  if ( ActiveProcessorCount )
  {
    do
    {
      v6 = (struct _KPRCB *)KiProcessorBlock[v4];
      v6->CallDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)*a2;
      v6->CallDpc.DeferredContext = (PVOID)a2[1];
      if ( v6 != a1 )
      {
        KiInsertQueueDpc((ULONG_PTR)&v6->CallDpc, (__int64)&ActiveProcessorCount, (__int64)&v10, 0LL, 0);
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < v5 );
  }
  guard_dispatch_icall_no_overrides((__int64)&a1->CallDpc, a2[1], &ActiveProcessorCount, &v10);
  v7 = 0;
  while ( 1 )
  {
    result = ActiveProcessorCount;
    if ( !ActiveProcessorCount )
    {
      break;
    }
    if ( (++v7 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v7);
    }
    else
    {
      _mm_pause();
    }
  }
  return result;
}
