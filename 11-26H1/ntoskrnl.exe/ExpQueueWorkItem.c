/*
 * XREFs of ExpQueueWorkItem
 * Callers:
 *     ExQueueWorkItem
 *     ExQueueWorkItemEx
 *     ExQueueWorkItemExFromIo
 *     ExQueueWorkItemFromIo
 *     ExQueueWorkItemToPartition
 *     ExQueueWorkItemToPrivatePool
 * Callees:
 *     ExpEnumerateNextActiveWorkSubQueue
 *     ExpGetInitialNodeAndSubQueueIndex
 *     ExpQueueWorkItemToQueue
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall ExpQueueWorkItem(__int64 a1, __int64 *a2, int a3, unsigned int a4, int a5)
{
  char v9; // di
  unsigned __int8 CurrentIrql; // bl
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+38h] [rbp-28h]
  int v17; // [rsp+3Ch] [rbp-24h]
  __int64 v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+48h] [rbp-18h]
  int v20; // [rsp+50h] [rbp-10h]
  unsigned int v21; // [rsp+54h] [rbp-Ch]
  __int64 v22; // [rsp+58h] [rbp-8h]
  unsigned int v23; // [rsp+90h] [rbp+30h] BYREF

  v13 = 0LL;
  v23 = 0;
  v14 = 0LL;
  v9 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ExpGetInitialNodeAndSubQueueIndex(a4, (__int64)&v13, &v23);
  v18 = v13;
  v19 = v13;
  v16 = a5;
  v17 = 0;
  v22 = 0LL;
  v15 = a1;
  v20 = 0;
  v21 = v23;
  if ( !(unsigned int)ExpEnumerateNextActiveWorkSubQueue((__int64)&v15, &v14) )
  {
    ExpQueueWorkItemToQueue(a2, v14, a3);
    v9 = 1;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v11) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
  }
  __writecr8(CurrentIrql);
  return v9;
}
