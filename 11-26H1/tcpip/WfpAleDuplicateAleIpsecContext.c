/*
 * XREFs of WfpAleDuplicateAleIpsecContext @ 0x1400AEF74
 * Callers:
 *     WfpAlePendOperation @ 0x1400AED60 (WfpAlePendOperation.c)
 *     WfpAleCompleteOperation @ 0x1401164E0 (WfpAleCompleteOperation.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1400AF814 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1400C9494 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1400ED75C (WfpAleDereferencePeerInformation.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x14026D0FC (IPSecRefNsConnEntryAleOwnership.c)
 */

__int64 __fastcall WfpAleDuplicateAleIpsecContext(__int64 a1, __int64 a2)
{
  const void *v2; // r14
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int128 v5; // xmm6
  void *v8; // r12
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v13; // rax
  __int64 v14; // r12
  __int64 v15; // rax
  size_t v16; // r8
  void *v17[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF

  v2 = *(const void **)(a1 + 104);
  v3 = 0LL;
  v4 = 0LL;
  v18 = 0LL;
  v5 = 0LL;
  *(_OWORD *)v17 = 0LL;
  if ( v2 )
  {
    if ( *(_DWORD *)(a1 + 96) )
    {
      v14 = *(unsigned int *)(a1 + 96);
      v15 = WfpPoolAllocNonPaged(v14, 0x52537049u, (__int64 *)&v17[1]);
      v4 = v15;
      if ( v15 )
      {
        WfpReportError(v15, "WfpBufferCopy");
        v8 = v17[1];
LABEL_21:
        if ( v8 )
          WfpNamedPoolFree(0x52537049u);
        if ( v4 )
          WfpReportError(v4, "WfpAleDuplicateAleIpsecContext");
        return v4;
      }
      v16 = v14;
      v8 = v17[1];
      memmove(v17[1], v2, v16);
    }
    else
    {
      v8 = v17[1];
    }
    LODWORD(v17[0]) = *(_DWORD *)(a1 + 96);
    v5 = *(_OWORD *)v17;
  }
  else
  {
    v8 = (void *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  }
  v9 = *(_QWORD *)(a1 + 88);
  v10 = 0LL;
  if ( v9 )
  {
    v10 = *(_QWORD *)(a1 + 88);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 24));
  }
  v11 = *(_QWORD *)(a1 + 80);
  if ( v11 )
  {
    v13 = WfpAlepCopyPeerTokenInformation(v11, &v18);
    v3 = v18;
    v4 = v13;
    if ( v13 )
      goto LABEL_14;
  }
  *(_OWORD *)a2 = *(_OWORD *)a1;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 48);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(a1 + 64);
  if ( *(_QWORD *)a2 )
    IPSecRefNsConnEntryAleOwnership();
  *(_QWORD *)(a2 + 88) = v10;
  *(_QWORD *)(a2 + 80) = v3;
  *(_OWORD *)(a2 + 96) = v5;
  if ( v4 )
  {
LABEL_14:
    if ( v3 )
      WfpAlepFreePeerTokenInformation(&v18);
    if ( v10 )
      WfpAleDereferencePeerInformation(v10);
    goto LABEL_21;
  }
  return v4;
}
