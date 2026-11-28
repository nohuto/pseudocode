/*
 * XREFs of ?RemoveAll@?$CSimpleArray@MV?$CSimpleArrayEqualHelper@M@ATL@@@ATL@@QEAAXXZ @ 0x18055F678
 * Callers:
 *     ??1CMotionBackground@@UEAA@XZ @ 0x18055E74C (--1CMotionBackground@@UEAA@XZ.c)
 *     ?Reset@CMotionBackground@@UEAAXXZ @ 0x18055F6B0 (-Reset@CMotionBackground@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CSimpleArray<float,ATL::CSimpleArrayEqualHelper<float>>::RemoveAll(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    free(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
}
