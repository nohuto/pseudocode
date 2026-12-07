/*
 * XREFs of AlepAllocateCloneBindRedirectLayerData
 * Callers:
 *     <none>
 * Callees:
 *     AlepDuplicateBindRedirectLayerData
 *     AlepReleseBindRedirectLayerData
 *     WfpPoolAllocNonPaged
 */

__int64 __fastcall AlepAllocateCloneBindRedirectLayerData(__int64 a1, __int64 a2, _QWORD *a3)
{
  _BYTE *v3; // rsi
  bool v4; // zf
  __int64 v6; // rbx
  unsigned int v8; // edi
  int v9; // eax
  __int64 v10; // rax
  _OWORD *v11; // rcx
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  _OWORD *v14; // [rsp+58h] [rbp+20h] BYREF

  v3 = (_BYTE *)(a2 + 152);
  v14 = 0LL;
  v4 = *(_BYTE *)(a2 + 152) == 0;
  v6 = a2;
  v13 = 0LL;
  if ( !v4 || (v8 = 0, v9 = AlepDuplicateBindRedirectLayerData((_OWORD *)a2, &v13), v6 = v13, v9 >= 0) )
  {
    v10 = WfpPoolAllocNonPaged(0xA8uLL, 'lrbA', &v14);
    v8 = v10;
    if ( !v10 )
    {
      v11 = v14;
      *v14 = *(_OWORD *)v6;
      v11[1] = *(_OWORD *)(v6 + 16);
      v11[2] = *(_OWORD *)(v6 + 32);
      v11[3] = *(_OWORD *)(v6 + 48);
      v11[4] = *(_OWORD *)(v6 + 64);
      v11[5] = *(_OWORD *)(v6 + 80);
      v11[6] = *(_OWORD *)(v6 + 96);
      v11[7] = *(_OWORD *)(v6 + 112);
      v11[8] = *(_OWORD *)(v6 + 128);
      *((_QWORD *)v11 + 18) = *(_QWORD *)(v6 + 144);
      *((_QWORD *)v11 + 17) = v6;
      if ( *v3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 156));
      }
      *((_QWORD *)v11 + 18) = a1;
      v6 = 0LL;
      *((_DWORD *)v11 + 39) = 1;
      *((_BYTE *)v11 + 152) = 1;
      *((_DWORD *)v11 + 40) = 1819435585;
      *a3 = v11;
    }
  }
  if ( !*v3 && v6 )
  {
    AlepReleseBindRedirectLayerData((volatile signed __int32 *)v6);
  }
  return v8;
}
