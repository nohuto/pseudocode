/*
 * XREFs of HvlMapDmaRanges
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     memmove
 */

__int64 __fastcall HvlMapDmaRanges(unsigned int a1, __int64 a2, int *a3)
{
  unsigned int v6; // ebx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  __m256i v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h]
  __int64 v15; // [rsp+68h] [rbp+10h]

  memset(&v13, 0, 28);
  *a3 = 0;
  v6 = a1;
  do
  {
    v7 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v13, 1, 0LL, 0LL);
    LODWORD(v14) = 264;
    if ( v6 >= 0x100 )
    {
      v6 = 256;
    }
    memmove(v7, (const void *)(a2 + 16LL * (unsigned int)*a3), 16LL * v6);
    HIDWORD(v14) = v6 & 0xFFF;
    v15 = HvcallInitiateHypercall(v14, v13.m256i_i64[3], 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v13, v8);
    if ( HvlpHvStatusIsInsufficientMemory(v15) )
    {
      v9 = HvlpHandleInsufficientMemory(v15);
    }
    else
    {
      v9 = HvlpHvToNtStatus(v15);
    }
    v10 = v9;
    *a3 += WORD2(v15) & 0xFFF;
    v11 = *a3;
    if ( v10 < 0 )
    {
      break;
    }
    v6 = a1 - v11;
  }
  while ( a1 != v11 );
  return (unsigned int)v10;
}
