/*
 * XREFs of RtlpHpLargeFree
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeap
 *     RtlpHpMetadataFree
 * Callees:
 *     RtlpHpLargeAllocGetMetadata
 *     RtlpHpLargeLockAcquire
 *     RtlpHpLargeLockRelease
 *     RtlpHpMetadataFree
 *     RtlpHpVaMgrCtxFree
 *     RtlpLogHeapFailure
 *     RtlRbRemoveNode
 */

unsigned __int64 __fastcall RtlpHpLargeFree(__int64 a1, unsigned __int64 a2)
{
  char v4; // bp
  _RTL_BALANCED_NODE *Metadata; // rax
  _RTL_BALANCED_NODE *v6; // rsi
  _RTL_BALANCED_NODE *v7; // rax
  __int64 v8; // r9
  unsigned __int64 v9; // rdi
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v4 = RtlpHpLargeLockAcquire(a1);
  Metadata = (_RTL_BALANCED_NODE *)RtlpHpLargeAllocGetMetadata(a1, a2);
  v6 = Metadata;
  if ( Metadata )
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 72), Metadata);
    RtlpHpLargeLockRelease(a1, v4);
    v7 = v6[1].Children[1];
    v8 = (((unsigned __int64)v7 >> 12) + (((unsigned __int64)v7 >> 1) & 1)) << 12;
    v12 = (a2 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v9 = v8
       + (1LL << ((unsigned __int8)v7 >> 2))
       - (((1LL << ((unsigned __int8)v7 >> 2)) - 1) & ((1LL << ((unsigned __int8)v7 >> 2)) + v8 - 1))
       + a2
       - 1
       - v12;
    v13 = v9;
    if ( v9 )
    {
      RtlpHpVaMgrCtxFree(&unk_140E68A98, &v12, &v13);
      v9 = v13;
    }
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 96), -((unsigned __int64)v6[1].Children[1] >> 12));
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), -(__int64)(v9 >> 12));
    v11 = *(_OWORD *)a1;
    RtlpHpMetadataFree(v6, &v11);
  }
  else
  {
    RtlpHpLargeLockRelease(a1, v4);
    RtlpLogHeapFailure(8, a1, a2, 0LL, 0LL, 0LL);
    return 0LL;
  }
  return v9;
}
