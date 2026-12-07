/*
 * XREFs of RaidCaptureLivedumpInternal
 * Callers:
 *     NvmeAdapterNvmeControllerKeepAliveWork
 *     NvmeAdapterNvmeControllerTransportErrorWork
 *     NvmeAdapterRemoveFabricControllerNamespaces
 *     NvmeAdapterStorMQControllerRemoveWorker
 *     NvmeControllerDetectCommandTimeout
 * Callees:
 *     <none>
 */

KIRQL __fastcall RaidCaptureLivedumpInternal(int a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  KIRQL result; // al
  __int64 v7; // [rsp+40h] [rbp-18h]

  v4 = a1;
  result = KeGetCurrentIrql();
  if ( !result )
  {
    LODWORD(v7) = 8;
    return DbgkWerCaptureLiveKernelDump((__int64)L"Storport", 520LL, v4, a2, a3, 0LL, 0LL, 0LL, v7);
  }
  return result;
}
