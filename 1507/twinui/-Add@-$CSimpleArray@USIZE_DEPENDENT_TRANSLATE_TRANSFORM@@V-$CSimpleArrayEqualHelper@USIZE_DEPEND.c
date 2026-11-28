/*
 * XREFs of ?Add@?$CSimpleArray@USIZE_DEPENDENT_TRANSLATE_TRANSFORM@@V?$CSimpleArrayEqualHelper@USIZE_DEPENDENT_TRANSLATE_TRANSFORM@@@ATL@@@ATL@@QEAAHAEBUSIZE_DEPENDENT_TRANSLATE_TRANSFORM@@@Z @ 0x18055EB24
 * Callers:
 *     ?_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18055FD24 (-_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACT.c)
 * Callees:
 *     _recalloc @ 0x180147F90 (_recalloc.c)
 *     ??0SIZE_DEPENDENT_TRANSLATE_TRANSFORM@@QEAA@AEBU0@@Z @ 0x18055E718 (--0SIZE_DEPENDENT_TRANSLATE_TRANSFORM@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall ATL::CSimpleArray<SIZE_DEPENDENT_TRANSLATE_TRANSFORM,ATL::CSimpleArrayEqualHelper<SIZE_DEPENDENT_TRANSLATE_TRANSFORM>>::Add(
        __int64 a1,
        const struct SIZE_DEPENDENT_TRANSLATE_TRANSFORM *a2)
{
  int v2; // edi
  int v5; // edi
  bool v6; // sf
  void *v7; // rax
  SIZE_DEPENDENT_TRANSLATE_TRANSFORM *v8; // rcx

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
    if ( (unsigned __int64)v5 <= 0x7FFFFFF )
    {
      v7 = _recalloc(*(void **)a1, v5, 0x10uLL);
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
  v8 = (SIZE_DEPENDENT_TRANSLATE_TRANSFORM *)(*(_QWORD *)a1 + 16LL * *(int *)(a1 + 8));
  if ( v8 )
    SIZE_DEPENDENT_TRANSLATE_TRANSFORM::SIZE_DEPENDENT_TRANSLATE_TRANSFORM(v8, a2);
  ++*(_DWORD *)(a1 + 8);
  return 1LL;
}
