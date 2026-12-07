/*
 * XREFs of ExAllocatePrivateWorkerPool
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 * Callees:
 *     ExpPartitionCreatePool
 */

__int64 __fastcall ExAllocatePrivateWorkerPool(unsigned int *a1, __int64 a2, __int64 a3)
{
  return ExpPartitionCreatePool(*(_QWORD *)(a2 + 16), a2, a3, a1);
}
