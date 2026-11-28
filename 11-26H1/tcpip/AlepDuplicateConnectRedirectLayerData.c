/*
 * XREFs of AlepDuplicateConnectRedirectLayerData @ 0x140122F10
 * Callers:
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x140122D60 (AlepAllocateCloneConnectRedirectLayerData.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall AlepDuplicateConnectRedirectLayerData(__int64 a1, __int64 *a2)
{
  bool v2; // zf
  _OWORD *v4; // rbx
  __int64 v5; // rax
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rax
  _OWORD *v9; // rcx
  __int128 v10; // xmm1
  _OWORD *v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(a1 + 312) == 0;
  v4 = (_OWORD *)a1;
  v12 = 0LL;
  if ( !v2 )
  {
    v6 = 0;
    v7 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 320));
LABEL_7:
    *a2 = v7;
    return v6;
  }
  v5 = WfpPoolAllocNonPaged(328LL, 0x6C726341u, (__int64 *)&v12);
  v6 = v5;
  if ( !v5 )
  {
    v7 = (__int64)v12;
    v8 = 2LL;
    v9 = v12;
    do
    {
      *v9 = *v4;
      v9[1] = v4[1];
      v9[2] = v4[2];
      v9[3] = v4[3];
      v9[4] = v4[4];
      v9[5] = v4[5];
      v9[6] = v4[6];
      v10 = v4[7];
      v4 += 8;
      v9[7] = v10;
      v9 += 8;
      --v8;
    }
    while ( v8 );
    *v9 = *v4;
    v9[1] = v4[1];
    v9[2] = v4[2];
    v9[3] = v4[3];
    *((_QWORD *)v9 + 8) = *((_QWORD *)v4 + 8);
    *(_DWORD *)(v7 + 320) = 1;
    *(_BYTE *)(v7 + 312) = 1;
    *(_DWORD *)(v7 + 324) = 1819435841;
    goto LABEL_7;
  }
  return v6;
}
