/*
 * XREFs of RtlpHpTagContextAllocateTag
 * Callers:
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlpHpTagContextFindFreeTag
 *     RtlpHpTagContextFindMapping
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpTagContextAllocateTag(__int64 a1, _QWORD *a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  __int128 v9; // xmm0
  __int64 Mapping; // rax
  unsigned __int16 FreeTag; // ax
  unsigned __int16 v12; // di
  __int64 v13; // r9
  __int64 v14; // r8
  signed __int64 *v15; // roff
  signed __int64 v16; // rax
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  signed __int64 v19; // rdx
  __int64 v21; // [rsp+20h] [rbp-28h]
  __int128 v22; // [rsp+30h] [rbp-18h] BYREF

  v22 = RtlpHpEnvHandle;
  v7 = RtlpHpMetadataAlloc(0x30uLL, 0x30uLL, 0, (__int64)&v22);
  v8 = v7;
  if ( v7 )
  {
    *(_OWORD *)v7 = 0LL;
    *(_OWORD *)(v7 + 16) = 0LL;
    *(_OWORD *)(v7 + 32) = 0LL;
    v9 = *(_OWORD *)a2;
    *(_QWORD *)(v7 + 32) = a4;
    *(_QWORD *)(v7 + 8) = a3;
    *(_OWORD *)(v7 + 16) = v9;
    RtlAcquireSRWLockExclusive(&RtlpHpTagContext);
    Mapping = RtlpHpTagContextFindMapping((__int64)&RtlpHpTagContext, a2, a3);
    if ( Mapping )
    {
      _InterlockedAdd64((volatile signed __int64 *)(Mapping + 32), a4);
      v12 = *(_WORD *)(Mapping + 40);
    }
    else
    {
      FreeTag = RtlpHpTagContextFindFreeTag();
      v12 = FreeTag;
      if ( FreeTag )
      {
        *(_WORD *)(v8 + 40) = FreeTag;
        *(_QWORD *)(qword_1801C9C18 + 8LL * FreeTag - 8) = v8;
        v13 = qword_1801C9C10;
        v21 = *(_QWORD *)(v8 + 8) & (-1LL << (dword_1801C9C0C & 0x1F));
        v14 = (37
             * (37
              * (37
               * (37 * (37 * (37 * (37 * (unsigned __int8)v21 + BYTE1(v21)) + BYTE2(v21)) + BYTE3(v21)) + BYTE4(v21))
               + BYTE5(v21))
              + BYTE6(v21))
             + HIBYTE(v21)
             - 877075889) & (((unsigned int)dword_1801C9C0C >> 5) - 1);
        v15 = (signed __int64 *)(qword_1801C9C10 + 8 * v14);
        _m_prefetchw(v15);
        v16 = *v15;
        *(_QWORD *)v8 = *v15;
        v18 = v16;
        v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 8 * v14), v8, v16);
        if ( v18 != v17 )
        {
          do
          {
            v19 = v17;
            *(_QWORD *)v8 = v17;
            v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 8 * v14), v8, v17);
          }
          while ( v17 != v19 );
        }
        v8 = 0LL;
        word_1801C9C20 = v12;
        ++word_1801C9C22;
        ++dword_1801C9C08;
      }
    }
    RtlReleaseSRWLockExclusive(&RtlpHpTagContext);
    if ( v8 )
    {
      v22 = RtlpHpEnvHandle;
      RtlpHpMetadataFree(v8, (__int64)&v22);
    }
  }
  else
  {
    return 0;
  }
  return v12;
}
