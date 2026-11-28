/*
 * XREFs of AlepDuplicateConnectRequestInspectContext @ 0x1400F5430
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1400028D0 (WfpAleReferenceEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall AlepDuplicateConnectRequestInspectContext(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  _OWORD *v4; // rbx
  __int64 v5; // rax
  unsigned int v6; // r11d
  __int64 v7; // r10
  __int64 v8; // rax
  _OWORD *v9; // rcx
  __int128 v10; // xmm1
  __int64 v11; // r10
  _OWORD *v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)a1 == 0;
  v4 = (_OWORD *)a1;
  v13 = 0LL;
  if ( !v2 )
  {
    v6 = 0;
    v11 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
LABEL_6:
    *a2 = v11;
    return v6;
  }
  v5 = WfpPoolAllocNonPaged(320LL, 0x63726341u, (__int64 *)&v13);
  v6 = v5;
  if ( !v5 )
  {
    v7 = (__int64)v13;
    v8 = 2LL;
    v9 = v13;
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
    *(_DWORD *)(v7 + 4) = 1;
    *(_BYTE *)v7 = 1;
    WfpAleReferenceEndpoint(*(_QWORD *)(v7 + 8), 12);
    goto LABEL_6;
  }
  return v6;
}
