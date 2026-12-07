/*
 * XREFs of AlepDuplicateBindRequestInspectContext
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReferenceEndpoint
 *     WfpPoolAllocNonPaged
 */

__int64 __fastcall AlepDuplicateBindRequestInspectContext(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  __int64 v5; // rax
  unsigned int v6; // r11d
  _OWORD *v7; // r10
  __int64 v8; // r10
  _OWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)a1 == 0;
  v10 = 0LL;
  if ( !v2 )
  {
    v6 = 0;
    v8 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    goto LABEL_5;
  }
  v5 = WfpPoolAllocNonPaged(0xB0uLL, 'crbA', &v10);
  v6 = v5;
  if ( !v5 )
  {
    v7 = v10;
    *v10 = *(_OWORD *)a1;
    v7[1] = *(_OWORD *)(a1 + 16);
    v7[2] = *(_OWORD *)(a1 + 32);
    v7[3] = *(_OWORD *)(a1 + 48);
    v7[4] = *(_OWORD *)(a1 + 64);
    v7[5] = *(_OWORD *)(a1 + 80);
    v7[6] = *(_OWORD *)(a1 + 96);
    v7[7] = *(_OWORD *)(a1 + 112);
    v7[8] = *(_OWORD *)(a1 + 128);
    v7[9] = *(_OWORD *)(a1 + 144);
    v7[10] = *(_OWORD *)(a1 + 160);
    *((_DWORD *)v7 + 1) = 1;
    *(_BYTE *)v7 = 1;
    WfpAleReferenceEndpoint(*((_QWORD *)v7 + 1), 12);
LABEL_5:
    *a2 = v8;
  }
  return v6;
}
