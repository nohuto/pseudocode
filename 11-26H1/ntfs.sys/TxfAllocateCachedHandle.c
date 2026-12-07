/*
 * XREFs of TxfAllocateCachedHandle
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

PVOID __fastcall TxfAllocateCachedHandle(_RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  int v2; // r8d

  v2 = *(_DWORD *)(*((_QWORD *)Table->TableContext + 27) + 104LL);
  if ( ByteSize > ~v2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x270BC5u);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v2 + ByteSize, 'THXT');
}
