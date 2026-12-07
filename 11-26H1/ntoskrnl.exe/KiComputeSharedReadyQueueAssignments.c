/*
 * XREFs of KiComputeSharedReadyQueueAssignments
 * Callers:
 *     KiAssignSubNodeSharedReadyQueues
 * Callees:
 *     KiComputePartialSharedReadyQueueAssignments
 *     KiMergeSmallSharedReadyQueueAssignments
 *     memset_0
 */

__int64 __fastcall KiComputeSharedReadyQueueAssignments(__int64 a1, unsigned int a2, __int64 a3, _OWORD *a4)
{
  __int64 i; // rsi
  unsigned __int64 v9; // rbx
  unsigned __int8 v10; // r8
  __int64 v11; // rdx
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // r9
  unsigned __int64 v14; // rax
  bool v15; // cf
  __int64 result; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  _OWORD v20[7]; // [rsp+20h] [rbp-78h] BYREF

  memset_0(v20, 255, 0x40uLL);
  for ( i = a1; i; i &= ~v9 )
  {
    v9 = 0LL;
    v10 = -1;
    v11 = 0LL;
    do
    {
      if ( _bittest64(&i, (unsigned int)v11) )
      {
        v12 = *(_BYTE *)(a3 + v11);
        v13 = v12;
        if ( v12 >= v10 )
        {
          v13 = v10;
        }
        v14 = 0LL;
        v15 = v12 < v10;
        v10 = v13;
        if ( !v15 )
        {
          v14 = v9;
        }
        v9 = v14;
        if ( v12 == v13 )
        {
          _bittestandset64((__int64 *)&v9, (unsigned int)v11);
        }
      }
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (unsigned int)v11 < 0x40 );
    KiComputePartialSharedReadyQueueAssignments(v9, a2, (__int64)v20);
  }
  result = KiMergeSmallSharedReadyQueueAssignments(a1, a2, (__int64)v20);
  v17 = v20[1];
  *a4 = v20[0];
  v18 = v20[2];
  a4[1] = v17;
  v19 = v20[3];
  a4[2] = v18;
  a4[3] = v19;
  return result;
}
