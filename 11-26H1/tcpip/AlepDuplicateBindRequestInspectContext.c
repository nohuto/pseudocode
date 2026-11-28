/*
 * XREFs of AlepDuplicateBindRequestInspectContext @ 0x1401752B0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1400028D0 (WfpAleReferenceEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall AlepDuplicateBindRequestInspectContext(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  __int64 v5; // rax
  unsigned int v6; // r11d
  __int64 v7; // r10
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
  v5 = WfpPoolAllocNonPaged(176LL, 0x63726241u, (__int64 *)&v10);
  v6 = v5;
  if ( !v5 )
  {
    v7 = (__int64)v10;
    *v10 = *(_OWORD *)a1;
    *(_OWORD *)(v7 + 16) = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(v7 + 32) = *(_OWORD *)(a1 + 32);
    *(_OWORD *)(v7 + 48) = *(_OWORD *)(a1 + 48);
    *(_OWORD *)(v7 + 64) = *(_OWORD *)(a1 + 64);
    *(_OWORD *)(v7 + 80) = *(_OWORD *)(a1 + 80);
    *(_OWORD *)(v7 + 96) = *(_OWORD *)(a1 + 96);
    *(_OWORD *)(v7 + 112) = *(_OWORD *)(a1 + 112);
    *(_OWORD *)(v7 + 128) = *(_OWORD *)(a1 + 128);
    *(_OWORD *)(v7 + 144) = *(_OWORD *)(a1 + 144);
    *(_OWORD *)(v7 + 160) = *(_OWORD *)(a1 + 160);
    *(_DWORD *)(v7 + 4) = 1;
    *(_BYTE *)v7 = 1;
    WfpAleReferenceEndpoint(*(_QWORD *)(v7 + 8), 12);
LABEL_5:
    *a2 = v8;
  }
  return v6;
}
