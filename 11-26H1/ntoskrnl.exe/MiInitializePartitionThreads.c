/*
 * XREFs of MiInitializePartitionThreads
 * Callers:
 *     MmCreatePartition
 * Callees:
 *     PsCreateSystemThreadEx
 */

__int64 __fastcall MiInitializePartitionThreads(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  ULONG_PTR v4; // r14
  __int64 result; // rax
  __int64 v6; // rcx
  _OWORD v7[2]; // [rsp+50h] [rbp-19h]
  _QWORD v8[8]; // [rsp+70h] [rbp+7h]
  __int64 v9; // [rsp+D0h] [rbp+67h] BYREF

  v8[0] = MiTrimmingThread;
  v2 = 0LL;
  v9 = 0LL;
  v8[1] = MiAgingThread;
  v8[2] = MiZeroPageThread;
  v8[3] = MiRebuildLargePagesThread;
  v8[4] = MiBalanceSetThread;
  v8[5] = MiDereferenceSegmentThread;
  v8[6] = MiMappedPageWriter;
  v8[7] = MiThreadFaultClusterAgingThread;
  v3 = *(_QWORD *)(a1 + 256);
  v7[0] = _mm_load_si128((const __m128i *)&_xmm);
  v7[1] = _mm_load_si128((const __m128i *)&_xmm);
  v4 = *(_QWORD *)(v3 + 128);
  while ( (unsigned int)v2 < 8 )
  {
    result = PsCreateSystemThreadEx((__int64)&v9, 0x1FFFFF, 0LL, v4, 0LL, v8[v2], a1, 0LL, 0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 = *((unsigned int *)v7 + v2);
    v2 = (unsigned int)(v2 + 1);
    *(_QWORD *)(a1 + 8 * v6 + 184) = v9;
  }
  return 0LL;
}
