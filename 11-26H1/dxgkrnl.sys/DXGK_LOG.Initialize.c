/*
 * XREFs of ?Initialize@DXGK_LOG@@QEAAJIW4DXGK_POOL_FLAGS@@_K1@Z
 * Callers:
 *     ?SmmInitializeIommu@@YAJPEAUSYSMM_IOMMU@@PEBUSYSMM_ADAPTER_CREATE_PARAMS@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall DXGK_LOG::Initialize(__int64 a1, __int64 a2, __int64 a3, SIZE_T a4, __int64 a5)
{
  int v5; // ebx
  PVOID v7; // rax
  __int64 result; // rax

  v5 = a4;
  if ( a4 < 0x1000 || ((a4 - 1) & a4) != 0 )
  {
    return 3221225485LL;
  }
  v7 = operator new[](a4, 0x61737844u, POOL_FLAG_NON_PAGED);
  *(_QWORD *)a1 = v7;
  if ( !v7 )
  {
    return 3221225495LL;
  }
  *(_QWORD *)(a1 + 24) = a5;
  result = 0LL;
  *(_DWORD *)(a1 + 8) = v5;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = -1;
  return result;
}
