/*
 * XREFs of AlepAllocateCloneBindRedirectLayerData @ 0x140121FD0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     AlepDuplicateBindRedirectLayerData @ 0x140122110 (AlepDuplicateBindRedirectLayerData.c)
 *     AlepReleseBindRedirectLayerData @ 0x140134240 (AlepReleseBindRedirectLayerData.c)
 */

__int64 __fastcall AlepAllocateCloneBindRedirectLayerData(__int64 a1, __int64 a2, _QWORD *a3)
{
  _BYTE *v3; // rsi
  bool v4; // zf
  __int64 v6; // rbx
  __int64 v8; // rdi
  int v9; // eax
  _OWORD *v10; // rcx
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  _OWORD *v13; // [rsp+58h] [rbp+20h] BYREF

  v3 = (_BYTE *)(a2 + 152);
  v13 = 0LL;
  v4 = *(_BYTE *)(a2 + 152) == 0;
  v6 = a2;
  v12 = 0LL;
  if ( !v4 || (LODWORD(v8) = 0, v9 = AlepDuplicateBindRedirectLayerData(a2, &v12), v6 = v12, v9 >= 0) )
  {
    v8 = WfpPoolAllocNonPaged(168LL, 0x6C726241u, (__int64 *)&v13);
    if ( !v8 )
    {
      v10 = v13;
      *v13 = *(_OWORD *)v6;
      v10[1] = *(_OWORD *)(v6 + 16);
      v10[2] = *(_OWORD *)(v6 + 32);
      v10[3] = *(_OWORD *)(v6 + 48);
      v10[4] = *(_OWORD *)(v6 + 64);
      v10[5] = *(_OWORD *)(v6 + 80);
      v10[6] = *(_OWORD *)(v6 + 96);
      v10[7] = *(_OWORD *)(v6 + 112);
      v10[8] = *(_OWORD *)(v6 + 128);
      *((_QWORD *)v10 + 18) = *(_QWORD *)(v6 + 144);
      *((_QWORD *)v10 + 17) = v6;
      if ( *v3 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 156));
      *((_QWORD *)v10 + 18) = a1;
      v6 = 0LL;
      *((_DWORD *)v10 + 39) = 1;
      *((_BYTE *)v10 + 152) = 1;
      *((_DWORD *)v10 + 40) = 1819435585;
      *a3 = v10;
    }
  }
  if ( !*v3 && v6 )
    AlepReleseBindRedirectLayerData(v6);
  return (unsigned int)v8;
}
