/*
 * XREFs of ??1?$CLocalSimpleArray@N$0PPPPPPPO@@@QEAA@XZ @ 0x1801A5B9C
 * Callers:
 *     _CFilterSmoother::CFilterSmoother_::_1_::dtor$0 @ 0x1805D84AA (_CFilterSmoother--CFilterSmoother_--_1_--dtor$0.c)
 *     _CFilterSmoother::CFilterSmoother_::_1_::dtor$1 @ 0x1805D84C0 (_CFilterSmoother--CFilterSmoother_--_1_--dtor$1.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801A5C8C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalSimpleArray<double,4294967294>::~CLocalSimpleArray<double,4294967294>(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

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
