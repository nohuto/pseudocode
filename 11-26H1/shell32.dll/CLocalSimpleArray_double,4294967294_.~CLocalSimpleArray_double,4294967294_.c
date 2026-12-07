/*
 * XREFs of ??1?$CLocalSimpleArray@N$0PPPPPPPO@@@QEAA@XZ
 * Callers:
 *     _CFilterSmoother::CFilterSmoother_::_1_::dtor$0
 *     _CFilterSmoother::CFilterSmoother_::_1_::dtor$1
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CLocalSimpleArray<double,4294967294>::~CLocalSimpleArray<double,4294967294>(__int64 a1)
{
  void *v2; // rcx
  _BOOL8 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = CTContainer_PolicyLocalMem::DestroyMem(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
