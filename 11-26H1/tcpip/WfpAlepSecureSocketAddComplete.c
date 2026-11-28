/*
 * XREFs of WfpAlepSecureSocketAddComplete @ 0x140176C50
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x1401769E8 (WfpAlepSecureSocketAddAsync.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall WfpAlepSecureSocketAddComplete(__int64 a1, int a2, unsigned int *a3)
{
  __int64 v3; // r13
  __int64 v7; // rdi
  int v8; // ecx
  char v9; // bl
  __int64 v10; // rbp
  unsigned int v11; // r14d
  __int64 v12; // rcx
  unsigned int v13; // eax
  unsigned int i; // r8d
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  if ( a2 < 0 )
  {
LABEL_12:
    (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40))(*(_QWORD *)(a1 + 48), (unsigned int)a2);
    goto LABEL_13;
  }
  v7 = *(_QWORD *)(v3 + 160);
  v8 = 0;
  v17 = 0LL;
  v9 = *(_BYTE *)(v7 + 4);
  if ( v9 )
    v8 = *(_DWORD *)(v7 + 96);
  if ( !WfpPoolAllocNonPaged(16LL * (*a3 + v8), 0x46506C41u, &v17) )
  {
    v10 = v17;
    v11 = 0;
    if ( v9 )
    {
      if ( *(_DWORD *)(v7 + 96) )
      {
        do
        {
          v12 = v11++;
          *(_OWORD *)(v10 + 16 * v12) = *(_OWORD *)(*(_QWORD *)(v7 + 104) + 16 * v12);
        }
        while ( v11 < *(_DWORD *)(v7 + 96) );
      }
      WfpPoolFree((void **)(v7 + 104));
      *(_QWORD *)(v7 + 104) = 0LL;
    }
    v13 = *a3;
    for ( i = 0; i < *a3; v13 = *a3 )
    {
      v15 = 2LL * (v11 + i);
      v16 = 2LL * i++;
      *(_OWORD *)(v10 + 8 * v15) = *(_OWORD *)(*((_QWORD *)a3 + 1) + 8 * v16);
    }
    *(_DWORD *)(v7 + 96) = v13;
    *(_QWORD *)(v7 + 104) = v10;
    *(_BYTE *)(v7 + 4) = 1;
    goto LABEL_12;
  }
LABEL_13:
  WfpAleDereferenceEndpoint(v3, 9);
  PplFreeToLookasideList((__int64)socketQueuePPLookasideList, (void *)a1);
}
