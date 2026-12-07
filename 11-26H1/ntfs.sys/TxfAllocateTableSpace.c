/*
 * XREFs of TxfAllocateTableSpace
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

PVOID __fastcall TxfAllocateTableSpace(_RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  int v2; // ecx

  v2 = *((_DWORD *)Table->TableContext + 57);
  if ( ByteSize > ~v2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x410E1Au);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v2 + ByteSize, 'SIXT');
}
