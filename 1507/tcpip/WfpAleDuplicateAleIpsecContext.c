/*
 * XREFs of WfpAleDuplicateAleIpsecContext @ 0x1C01411B4
 * Callers:
 *     WfpAleCompleteOperation @ 0x1C0146350 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0146800 (WfpAlePendOperation.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0148380 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C01484B0 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014900C (WfpAleDereferencePeerInformation.c)
 *     WfpBufferCopy @ 0x1C01548D4 (WfpBufferCopy.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C0200530 (IPSecRefNsConnEntryAleOwnership.c)
 */

__int64 __fastcall WfpAleDuplicateAleIpsecContext(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  void *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int128 v9; // xmm0
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+50h] [rbp+20h] BYREF

  v2 = 0LL;
  v13 = 0LL;
  v4 = 0LL;
  LODWORD(v12) = 0;
  *((_QWORD *)&v12 + 1) = 0LL;
  v6 = *(void **)(a1 + 104);
  if ( v6 )
  {
    v2 = WfpBufferCopy(v6, *(unsigned int *)(a1 + 96), 0x52537049u);
    if ( v2 )
    {
LABEL_15:
      if ( *((_QWORD *)&v12 + 1) )
        WfpNamedPoolFree(0x52537049u, (PVOID *)&v12 + 1);
      if ( v2 )
        WfpReportError(v2, (int)"WfpAleDuplicateAleIpsecContext");
      return v2;
    }
    LODWORD(v12) = *(_DWORD *)(a1 + 96);
  }
  v7 = *(_QWORD *)(a1 + 88);
  if ( v7 )
  {
    v4 = *(_QWORD *)(a1 + 88);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 24));
  }
  v8 = *(_QWORD *)(a1 + 80);
  if ( v8 )
  {
    v2 = WfpAlepCopyPeerTokenInformation(v8, &v13);
    if ( v2 )
      goto LABEL_11;
  }
  *(_OWORD *)a2 = *(_OWORD *)a1;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 48);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(a1 + 64);
  if ( *(_QWORD *)a2 )
    IPSecRefNsConnEntryAleOwnership();
  v9 = v12;
  v10 = v13;
  *(_QWORD *)(a2 + 88) = v4;
  *(_OWORD *)(a2 + 96) = v9;
  *(_QWORD *)(a2 + 80) = v10;
  if ( v2 )
  {
LABEL_11:
    if ( v13 )
      WfpAlepFreePeerTokenInformation(&v13);
    if ( v4 )
      WfpAleDereferencePeerInformation(v4);
    goto LABEL_15;
  }
  return v2;
}
