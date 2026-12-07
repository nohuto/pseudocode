/*
 * XREFs of ?AllocateElements@?$PagedPoolArray@I$03@@QEAAPEAII@Z
 * Callers:
 *     ?DxgkCddEvict@@YAJIEPEAU_D3DKMT_EVICT@@PEBD@Z
 *     ?DxgkCddMakeResident@@YAJIEPEAUD3DDDI_MAKERESIDENT@@PEBD@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

PVOID __fastcall PagedPoolArray<unsigned int,4>::AllocateElements(PVOID *a1, unsigned int a2)
{
  PVOID result; // rax
  SIZE_T v5; // rax
  __int64 v6; // rdx

  if ( a2 <= 4 )
  {
    v6 = 0LL;
    for ( *a1 = a1 + 1; (unsigned int)v6 < a2; v6 = (unsigned int)(v6 + 1) )
    {
      *((_DWORD *)*a1 + v6) = 0;
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / a2 < 4 )
    {
      return 0LL;
    }
    v5 = 4LL * a2;
    if ( !is_mul_ok(a2, 4uLL) )
    {
      v5 = -1LL;
    }
    *a1 = operator new[](v5, 0x4B677844u, POOL_FLAG_PAGED);
  }
  result = *a1;
  *((_DWORD *)a1 + 6) = a2;
  return result;
}
