/*
 * XREFs of LookupEndpointFromPerProcEndpointTable @ 0x1C018E1DC
 * Callers:
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C0029600 (UdpReceiveDatagrams.c)
 *     FindAndReferenceEndpointInAssignment @ 0x1C00AD888 (FindAndReferenceEndpointInAssignment.c)
 * Callees:
 *     ComputeHashKey @ 0x1C018D5B8 (ComputeHashKey.c)
 */

ULONG_PTR __fastcall LookupEndpointFromPerProcEndpointTable(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  ULONG CurrentProcessorNumber; // eax
  unsigned int v8; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rax

  v3 = 0LL;
  if ( (*(_DWORD *)a1 & 0x10) != 0 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    v8 = ComputeHashKey(CurrentProcessorNumber, *(_WORD *)(a2 + 24), *(const void ***)(a3 + 16));
    v9 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 16), v8, 0LL);
    if ( v9 )
      return v9[-1].Signature;
  }
  return v3;
}
