/*
 * XREFs of ??0SIZE_DEPENDENT_TRANSLATE_TRANSFORM@@QEAA@AEBU0@@Z @ 0x18055E718
 * Callers:
 *     ?Add@?$CSimpleArray@USIZE_DEPENDENT_TRANSLATE_TRANSFORM@@V?$CSimpleArrayEqualHelper@USIZE_DEPENDENT_TRANSLATE_TRANSFORM@@@ATL@@@ATL@@QEAAHAEBUSIZE_DEPENDENT_TRANSLATE_TRANSFORM@@@Z @ 0x18055EB24 (-Add@-$CSimpleArray@USIZE_DEPENDENT_TRANSLATE_TRANSFORM@@V-$CSimpleArrayEqualHelper@USIZE_DEPEND.c)
 *     ?OnWindowMoved@CMotionBackground@@UEAAXPEBUtagRECT@@@Z @ 0x18055F4C0 (-OnWindowMoved@CMotionBackground@@UEAAXPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

SIZE_DEPENDENT_TRANSLATE_TRANSFORM *__fastcall SIZE_DEPENDENT_TRANSLATE_TRANSFORM::SIZE_DEPENDENT_TRANSLATE_TRANSFORM(
        SIZE_DEPENDENT_TRANSLATE_TRANSFORM *this,
        const struct SIZE_DEPENDENT_TRANSLATE_TRANSFORM *a2)
{
  _QWORD *v3; // rcx

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  v3 = (_QWORD *)((char *)this + 8);
  *v3 = *((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v3);
  return this;
}
