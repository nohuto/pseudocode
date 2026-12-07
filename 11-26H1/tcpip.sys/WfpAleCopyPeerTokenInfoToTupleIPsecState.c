/*
 * XREFs of WfpAleCopyPeerTokenInfoToTupleIPsecState
 * Callers:
 *     IPsecPopulateAleDiscardState
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportError
 *     WfpSizeTMultiply
 */

__int64 __fastcall WfpAleCopyPeerTokenInfoToTupleIPsecState(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  void **v7; // rdi
  __int64 v8; // rbx
  __int64 i; // r8
  char *v10; // rax
  __int64 v11; // rcx
  __int128 v12; // xmm0
  __int64 v13; // rdx
  SIZE_T NumberOfBytes[9]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int *v16; // [rsp+88h] [rbp+20h] BYREF

  v16 = 0LL;
  NumberOfBytes[0] = 0LL;
  v6 = WfpPoolAllocNonPaged(0x10uLL, 'TPlA', &v16);
  v7 = (void **)v16;
  v8 = v6;
  if ( v6
    || (*v16 = a1, v7[1] = 0LL, (v8 = WfpSizeTMultiply(a1, 0x20uLL, NumberOfBytes)) != 0)
    || (v8 = WfpPoolAllocNonPaged(NumberOfBytes[0], 'TPlA', v7 + 1)) != 0 )
  {
    if ( v7 )
    {
      if ( v7[1] )
      {
        WfpPoolFree(v7 + 1);
      }
      WfpPoolFree((void **)&v16);
    }
    if ( v8 )
    {
      WfpReportError(v8, "WfpAleCopyPeerTokenInfoToTupleIPsecState");
    }
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < a1; *(_QWORD *)&v10[v13 + 16] = *(_QWORD *)(a2 + 8 * v11 + 16) )
    {
      v10 = (char *)v7[1];
      v11 = 3 * i;
      v12 = *(_OWORD *)(a2 + 24 * i);
      v13 = (unsigned int)i;
      i = (unsigned int)(i + 1);
      v13 *= 32LL;
      *(_OWORD *)&v10[v13] = v12;
    }
    *(_QWORD *)(a3 + 8) = v7;
  }
  return v8;
}
