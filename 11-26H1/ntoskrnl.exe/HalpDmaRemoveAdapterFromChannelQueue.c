/*
 * XREFs of HalpDmaRemoveAdapterFromChannelQueue
 * Callers:
 *     HalCancelAdapterChannel
 *     HalCancelAdapterChannelDmarThin
 *     HalCancelAdapterChannelDmaThin
 *     HalpAllocateDmaResourcesInternal
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

char __fastcall HalpDmaRemoveAdapterFromChannelQueue(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rbp
  unsigned __int64 v4; // rdx
  __int64 v5; // rsi
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v7; // rdx
  char v8; // si
  _QWORD *i; // rax
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx

  v1 = *(_QWORD *)(a1 + 368);
  v3 = *(_QWORD *)(v1 + 56);
  v4 = *(unsigned __int8 *)(v1 + 176);
  v5 = 160LL * *(unsigned int *)(a1 + 380);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != (_BYTE)v4 )
  {
    __writecr8(v4);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(a1 + 368) + 168LL));
  v7 = (_QWORD *)(v5 + v3 + 144);
  v8 = 0;
  for ( i = (_QWORD *)*v7; i != v7; i = (_QWORD *)*i )
  {
    v10 = (_QWORD *)*i;
    if ( i == (_QWORD *)(a1 + 208) )
    {
      if ( (_QWORD *)v10[1] != i || (v11 = (_QWORD *)i[1], (_QWORD *)*v11 != i) )
      {
        __fastfail(3u);
      }
      *v11 = v10;
      v8 = 1;
      v10[1] = v11;
      break;
    }
  }
  KxReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 368) + 168LL));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v8;
}
