/*
 * XREFs of WfpAlepCopyPeerTokenInformation @ 0x1400AF814
 * Callers:
 *     WfpAleDuplicateAleIpsecContext @ 0x1400AEF74 (WfpAleDuplicateAleIpsecContext.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleAcquireTokenInformation @ 0x1400AE960 (WfpAleAcquireTokenInformation.c)
 */

__int64 __fastcall WfpAlepCopyPeerTokenInformation(unsigned int *a1, _QWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  char *v6; // rsi
  __int64 v7; // rbx
  __int64 *v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int i; // ebp
  char *v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = 0LL;
  v4 = 0;
  v5 = WfpPoolAllocNonPaged(16LL, 0x54506C41u, (__int64 *)&v14);
  v6 = v14;
  v7 = v5;
  if ( v5
    || (v8 = (__int64 *)(v14 + 8),
        *(_DWORD *)v14 = *a1,
        (v7 = WfpPoolAllocNonPaged(32LL * *a1, 0x54506C41u, (__int64 *)v6 + 1)) != 0) )
  {
LABEL_7:
    for ( i = 0; i < v4; ++i )
      WfpAleDecrementWaitRef(*(_QWORD *)(*((_QWORD *)v6 + 1) + 32LL * i + 24) + 32LL);
    if ( v6 )
    {
      if ( *((_QWORD *)v6 + 1) )
        WfpPoolFree((void **)v6 + 1);
      WfpPoolFree((void **)&v14);
    }
    if ( v7 )
      WfpReportError(v7, "WfpAlepCopyPeerTokenInformation");
  }
  else
  {
    while ( v4 < *a1 )
    {
      v9 = *((_QWORD *)a1 + 1);
      v10 = *v8;
      v11 = 32LL * v4;
      *(_OWORD *)(v11 + v10) = *(_OWORD *)(v11 + v9);
      *(_QWORD *)(v11 + v10 + 16) = *(_QWORD *)(v11 + v9 + 16);
      v7 = WfpAleAcquireTokenInformation((_DWORD *)(*v8 + (v11 | 0x10)), (_QWORD *)(*v8 + (v11 | 0x18)));
      if ( v7 )
        goto LABEL_7;
      ++v4;
    }
    *a2 = v6;
  }
  return v7;
}
