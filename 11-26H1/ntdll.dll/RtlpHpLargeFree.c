/*
 * XREFs of RtlpHpLargeFree
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeap
 *     RtlpHpFreeHeapSlow
 *     RtlpHpMetadataFree
 *     RtlpHpReallocMove
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpHeapLogRangeRelease
 *     RtlpHpLargeAllocGetMetadata
 *     RtlpHpLargeLockAcquire
 *     RtlpHpMetadataFree
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrCtxFree
 *     RtlpLogHeapFailure
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpLargeFree(__int64 a1, unsigned __int64 a2)
{
  _RTL_BALANCED_NODE *Metadata; // rax
  _RTL_BALANCED_NODE *v4; // rdi
  _RTL_BALANCED_NODE *v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r10
  __int64 v8; // rdi
  _BYTE *v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  v12 = a2;
  v13 = 0LL;
  RtlpHpLargeLockAcquire((_RTL_SRWLOCK *)a1);
  Metadata = (_RTL_BALANCED_NODE *)RtlpHpLargeAllocGetMetadata(a1, v12);
  v4 = Metadata;
  if ( Metadata )
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 72), Metadata);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
    v5 = v4[1].Children[1];
    v6 = v12;
    v7 = (((unsigned __int64)v5 >> 12) + (((unsigned __int64)v5 >> 1) & 1)) << 12;
    v12 = (v12 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v13 = v7
        + (1LL << ((unsigned __int8)v5 >> 2))
        - (((1LL << ((unsigned __int8)v5 >> 2)) - 1) & ((1LL << ((unsigned __int8)v5 >> 2)) + v7 - 1))
        + v6
        - 1
        - v12;
    if ( v13 )
    {
      RtlpHpVaMgrCtxFree((__int64)&unk_1801C4978, &v12, &v13);
      if ( (RtlpHpHeapFeatures & 0x10) != 0 )
      {
        RtlpHpTlLogVAChange(0x8000, v13, v12, 0LL);
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 96), -((unsigned __int64)v4[1].Children[1] >> 12));
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), -(__int64)(v13 >> 12));
    v11 = *(_OWORD *)a1;
    RtlpHpMetadataFree(v4, &v11);
    v8 = v13;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v9 = (char *)NtCurrentPeb()->SharedData + 558;
    }
    else
    {
      v9 = (_BYTE *)(&SharedUserData + 904);
    }
    if ( *v9 )
    {
      RtlpHeapLogRangeRelease(a1, v12, v8);
    }
  }
  else
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
    RtlpLogHeapFailure(8, a1, v12, 0LL, 0LL, 0LL);
    return 0LL;
  }
  return v8;
}
