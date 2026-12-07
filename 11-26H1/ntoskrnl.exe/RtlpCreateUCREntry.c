/*
 * XREFs of RtlpCreateUCREntry
 * Callers:
 *     RtlpDeCommitFreeBlock
 *     RtlpFindAndCommitPages
 *     RtlpInitializeHeapSegment
 * Callees:
 *     DbgPrint
 *     RtlpHeapHandleError
 *     RtlpInsertUCRBlock
 *     RtlpLogHeapFailure
 */

__int64 *__fastcall RtlpCreateUCREntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 *a6)
{
  unsigned __int64 v6; // rdi
  __int64 v9; // rdx
  unsigned __int64 v11; // rbp
  bool v12; // cc
  bool v13; // zf
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 *result; // rax

  *(_QWORD *)(a3 + 40) = a4;
  *(_QWORD *)(a3 + 32) = a3 + 48;
  v6 = a3 - 16;
  *(_DWORD *)(a3 - 8) = 65540;
  *(_BYTE *)(a3 - 1) = 3;
  v9 = *(_QWORD *)(a2 + 40);
  if ( v9 == a2 )
  {
    LOBYTE(v11) = 0;
  }
  else
  {
    v11 = ((v6 - a2) >> 16) + 1;
    if ( v11 >= 0xFE )
    {
      RtlpLogHeapFailure(3, v9, v6, a2, 0LL, 0LL);
    }
  }
  v12 = RtlpHeapErrorHandlerThreshold < 1;
  *(_BYTE *)(a3 - 2) = v11;
  if ( v12 )
  {
    v13 = a5 == v6;
  }
  else
  {
    v13 = a5 == v6;
    if ( a5 > v6 )
    {
      DbgPrint("((PHEAP_ENTRY)LastKnownEntry <= Entry)");
      RtlpHeapHandleError();
    }
  }
  if ( !v13 )
  {
    *(_WORD *)(a3 - 4) = *(_WORD *)(a1 + 140);
  }
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_BYTE *)(a3 - 5) = *(_BYTE *)(a3 - 8) ^ *(_BYTE *)(a3 - 7) ^ *(_BYTE *)(a3 - 6);
    *(_DWORD *)(a3 - 8) ^= *(_DWORD *)(a1 + 136);
  }
  RtlpInsertUCRBlock(a1, (__int64 **)a3);
  ++*(_DWORD *)(a2 + 84);
  *(_DWORD *)(a2 + 80) += *(_QWORD *)(a3 + 40) >> 12;
  v14 = *(_QWORD *)(a1 + 576) - *(_QWORD *)(a3 + 40);
  ++*(_DWORD *)(a1 + 612);
  *(_QWORD *)(a1 + 576) = v14;
  v15 = *(_QWORD *)(a3 + 40);
  if ( v15 >= 0xFF000 )
  {
    *(_QWORD *)(a1 + 584) += v15;
  }
  result = a6;
  *a6 = (__int64)(v6 - a5) >> 4;
  return result;
}
