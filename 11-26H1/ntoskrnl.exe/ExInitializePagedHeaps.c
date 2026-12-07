/*
 * XREFs of ExInitializePagedHeaps
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExCreateHeap
 *     RtlpDynamicLookasideInitialize
 */

__int64 ExInitializePagedHeaps()
{
  bool v0; // si
  unsigned int i; // edi
  int v2; // ecx
  unsigned __int64 v3; // rbx
  __int64 v4; // r14
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  __int128 v7; // xmm1
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v11; // [rsp+70h] [rbp+38h] BYREF

  v11 = 0LL;
  v0 = byte_140FC9B48 == 0;
  for ( i = 0; ; ++i )
  {
    v10 = 0LL;
    LOBYTE(v10) = 2;
    if ( i >= dword_140E6C3B4 )
    {
      break;
    }
    BYTE2(v10) = i;
    v2 = ExCreateHeap(&v10, 0x400000LL, &v11);
    if ( v2 < 0 )
    {
      return (unsigned int)v2;
    }
    v3 = v11;
    v4 = 8384LL * i;
    if ( PoolForceFullDecommit )
    {
      *(_BYTE *)(v11 + 333) |= 8u;
      *(_BYTE *)(v3 + 525) |= 8u;
    }
    *(_QWORD *)((char *)&ExPoolState + v4 + 14736) = v3;
    RtlpDynamicLookasideInitialize((char *)&ExPoolState + v4 + 14784);
    if ( v0 )
    {
      *(_QWORD *)(v3 + 56) = (char *)&ExPoolState + v4 + 14784;
    }
    v10 = 0LL;
    BYTE2(v10) = i;
    LOBYTE(v10) = 10;
    v2 = ExCreateHeap(&v10, 0x400000LL, &v11);
    if ( v2 < 0 )
    {
      return (unsigned int)v2;
    }
    v5 = v11;
    *(_QWORD *)((char *)&ExPoolState + v4 + 14744) = v11;
    *(_BYTE *)(v5 + 333) |= 8u;
    *(_BYTE *)(v5 + 525) |= 8u;
  }
  v2 = ExCreateHeap(&v10, 0x400000LL, &v11);
  if ( v2 >= 0 )
  {
    v6 = v11;
    v10 = 0LL;
    LOBYTE(v10) = 10;
    v7 = v10;
    *(_BYTE *)(v11 + 333) |= 8u;
    *(_BYTE *)(v6 + 525) |= 8u;
    qword_140EEF3D0 = v6;
    v10 = v7;
    v2 = ExCreateHeap(&v10, 0x400000LL, &v11);
    if ( v2 >= 0 )
    {
      v8 = v11;
      *(_BYTE *)(v11 + 333) |= 8u;
      *(_BYTE *)(v8 + 525) |= 8u;
      qword_140EEF3D8 = v8;
    }
  }
  return (unsigned int)v2;
}
