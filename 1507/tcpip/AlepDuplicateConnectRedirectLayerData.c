/*
 * XREFs of AlepDuplicateConnectRedirectLayerData @ 0x1C0143540
 * Callers:
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C0142F50 (AlepAllocateCloneConnectRedirectLayerData.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall AlepDuplicateConnectRedirectLayerData(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  _OWORD *v4; // rbx
  _OWORD *v5; // rdx
  __int64 v6; // r8
  _OWORD *v7; // rcx
  __int128 v8; // xmm1
  _OWORD *v9; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v9 = 0LL;
  v4 = (_OWORD *)a1;
  if ( *(_BYTE *)(a1 + 312) )
  {
    v9 = (_OWORD *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 316));
    v5 = v9;
  }
  else
  {
    result = WfpPoolAllocNonPaged(0x140uLL, 0x6C726341u, &v9);
    if ( result )
      return result;
    v5 = v9;
    v6 = 2LL;
    v7 = v9;
    do
    {
      *v7 = *v4;
      v7[1] = v4[1];
      v7[2] = v4[2];
      v7[3] = v4[3];
      v7[4] = v4[4];
      v7[5] = v4[5];
      v7[6] = v4[6];
      v7 += 8;
      v8 = v4[7];
      v4 += 8;
      *(v7 - 1) = v8;
      --v6;
    }
    while ( v6 );
    *v7 = *v4;
    v7[1] = v4[1];
    v7[2] = v4[2];
    v7[3] = v4[3];
    *((_DWORD *)v5 + 79) = 1;
    *((_BYTE *)v5 + 312) = 1;
  }
  *a2 = v5;
  return result;
}
