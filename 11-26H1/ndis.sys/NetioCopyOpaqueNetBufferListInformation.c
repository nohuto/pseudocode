/*
 * XREFs of NetioCopyOpaqueNetBufferListInformation
 * Callers:
 *     NdisAllocateReassembledNetBufferList
 * Callees:
 *     <none>
 */

__int64 __fastcall NetioCopyOpaqueNetBufferListInformation(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  *(_QWORD *)(a1 + 272) = *(_QWORD *)(a2 + 272);
  if ( (*(_QWORD *)(a2 + 224) & 0xFFFFFFFFFFFFFFFCuLL) == 0 || (*(_QWORD *)(a2 + 224) & 1) != 0 )
  {
    return 0LL;
  }
  LOBYTE(v3) = 1;
  return WfpNblInfoClone(a2, a1, 0LL, 0LL, v3);
}
