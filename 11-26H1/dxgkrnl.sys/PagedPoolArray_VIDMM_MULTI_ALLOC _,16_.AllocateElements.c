/*
 * XREFs of ?AllocateElements@?$PagedPoolArray@PEAUVIDMM_MULTI_ALLOC@@$0BA@@@QEAAPEAPEAUVIDMM_MULTI_ALLOC@@I@Z
 * Callers:
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

PVOID __fastcall PagedPoolArray<VIDMM_MULTI_ALLOC *,16>::AllocateElements(PVOID *a1, unsigned int a2)
{
  PVOID result; // rax
  SIZE_T v5; // rax
  __int64 v6; // rdx

  if ( a2 <= 0x10 )
  {
    v6 = 0LL;
    for ( *a1 = a1 + 1; (unsigned int)v6 < a2; v6 = (unsigned int)(v6 + 1) )
    {
      *((_QWORD *)*a1 + v6) = 0LL;
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / a2 < 8 )
    {
      return 0LL;
    }
    v5 = 8LL * a2;
    if ( !is_mul_ok(a2, 8uLL) )
    {
      v5 = -1LL;
    }
    *a1 = operator new[](v5, 0x4B677844u, POOL_FLAG_PAGED);
  }
  result = *a1;
  *((_DWORD *)a1 + 34) = a2;
  return result;
}
