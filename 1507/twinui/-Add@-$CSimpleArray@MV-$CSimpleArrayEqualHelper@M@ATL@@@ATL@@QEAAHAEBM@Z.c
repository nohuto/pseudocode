/*
 * XREFs of ?Add@?$CSimpleArray@MV?$CSimpleArrayEqualHelper@M@ATL@@@ATL@@QEAAHAEBM@Z @ 0x18055E9F8
 * Callers:
 *     ?Reset@CMotionBackground@@UEAAXXZ @ 0x18055F6B0 (-Reset@CMotionBackground@@UEAAXXZ.c)
 * Callees:
 *     _recalloc @ 0x180147F90 (_recalloc.c)
 */

__int64 __fastcall ATL::CSimpleArray<float,ATL::CSimpleArrayEqualHelper<float>>::Add(__int64 a1, _DWORD *a2)
{
  int v2; // edi
  int v5; // edi
  bool v6; // sf
  void *v7; // rax
  _DWORD *v8; // r8

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 == *(_DWORD *)(a1 + 12) )
  {
    if ( *(_DWORD *)(a1 + 12) )
    {
      v6 = (v2 & 0x40000000) != 0;
      v5 = 2 * v2;
      if ( v6 )
        return 0LL;
    }
    else
    {
      v5 = 1;
    }
    if ( (unsigned __int64)v5 <= 0x1FFFFFFF )
    {
      v7 = _recalloc(*(void **)a1, v5, 4uLL);
      if ( v7 )
      {
        *(_DWORD *)(a1 + 12) = v5;
        *(_QWORD *)a1 = v7;
        goto LABEL_8;
      }
    }
    return 0LL;
  }
LABEL_8:
  v8 = (_DWORD *)(*(_QWORD *)a1 + 4LL * *(int *)(a1 + 8));
  if ( v8 )
    *v8 = *a2;
  ++*(_DWORD *)(a1 + 8);
  return 1LL;
}
