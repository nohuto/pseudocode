/*
 * XREFs of PipUpdateSetupOobeCompleteWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExQueryWnfStateData
 *     ExQueueWorkItem
 */

__int64 __fastcall PipUpdateSetupOobeCompleteWnfCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _WORK_QUEUE_ITEM *Pool2; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF
  int v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = a4;
  v7 = 0;
  v6 = 4;
  if ( (int)ExQueryWnfStateData(a1, &v8, (struct _KLOCK_ENTRIES *)&v7, (struct _KLOCK_ENTRIES *)&v6) >= 0 && v6 == 4 )
  {
    if ( v7 )
    {
      PnpSetupOOBEInProgress = 0;
      Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'nipP');
      if ( Pool2 )
      {
        Pool2->Parameter = Pool2;
        Pool2->WorkerRoutine = PipOobeCompleteAsyncCallback;
        Pool2->List.Flink = 0LL;
        ExQueueWorkItem(Pool2, NormalWorkQueue);
      }
    }
  }
  return 0LL;
}
