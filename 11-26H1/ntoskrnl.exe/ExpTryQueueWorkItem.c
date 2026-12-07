/*
 * XREFs of ExpTryQueueWorkItem
 * Callers:
 *     ExTryQueueWorkItem
 *     ExTryQueueWorkItemFromIo
 * Callees:
 *     ExpEnumerateNextActiveWorkSubQueue
 *     ExpGetInitialNodeAndSubQueueIndex
 *     ExpPartitionCreateThreadIfNecessary
 *     ExpTypeToPriority
 *     ExpValidateWorkItem
 *     ExpWorkQueueHealthMetricsEnabled
 *     ExpWorkQueueUpdateHealthMetricsOnRemove
 *     KeInsertPriQueue
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpTryQueueWorkItem(PVOID *a1, __int64 *a2, unsigned int a3, int a4, unsigned int a5)
{
  char inserted; // r14
  char v9; // di
  int v10; // edx
  __int64 v11; // r13
  __int64 CurrentIrql; // rsi
  char v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // r8
  unsigned int v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h]
  PVOID *v22; // [rsp+50h] [rbp-30h] BYREF
  int v23; // [rsp+58h] [rbp-28h]
  int v24; // [rsp+5Ch] [rbp-24h]
  __int64 v25; // [rsp+60h] [rbp-20h]
  __int64 v26; // [rsp+68h] [rbp-18h]
  int v27; // [rsp+70h] [rbp-10h]
  unsigned int v28; // [rsp+74h] [rbp-Ch]
  __int64 v29; // [rsp+78h] [rbp-8h]

  v20 = 0LL;
  v18 = 0;
  v19 = 0LL;
  inserted = 0;
  v9 = 0;
  ExpValidateWorkItem(a2, a3);
  v11 = (int)ExpTypeToPriority(a3);
  CurrentIrql = KeGetCurrentIrql();
  v21 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
  }
  ExpGetInitialNodeAndSubQueueIndex(a5, (__int64)&v20, &v18);
  v13 = ExpWorkQueueHealthMetricsEnabled(a1, a4);
  v23 = a4;
  v25 = v20;
  v26 = v20;
  v28 = v18;
  v24 = 0;
  v29 = 0LL;
  v22 = a1;
  v27 = 0;
  if ( !(unsigned int)ExpEnumerateNextActiveWorkSubQueue((__int64)&v22, &v19) )
  {
    v9 = 1;
    do
    {
      v15 = v19;
      if ( v13 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(v19 + 744) + 8 * v11 + 16), 1uLL);
      }
      inserted = KeInsertPriQueue(v15, a2, v11, 0LL, 2);
      if ( inserted )
      {
        break;
      }
      if ( v13 )
      {
        LOBYTE(v16) = 1;
        ExpWorkQueueUpdateHealthMetricsOnRemove(v15, (__int64)a2, v16);
      }
      *(_BYTE *)(v15 + 720) = 1;
      ExpPartitionCreateThreadIfNecessary((__int64)a1, *(_QWORD *)(v15 + 696), v15);
    }
    while ( !(unsigned int)ExpEnumerateNextActiveWorkSubQueue((__int64)&v22, &v19) );
    LOBYTE(CurrentIrql) = v21;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v14) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
  }
  __writecr8((unsigned __int8)CurrentIrql);
  if ( inserted )
  {
    return 0LL;
  }
  else
  {
    return v9 != 0 ? -1073740572 : -1073741661;
  }
}
