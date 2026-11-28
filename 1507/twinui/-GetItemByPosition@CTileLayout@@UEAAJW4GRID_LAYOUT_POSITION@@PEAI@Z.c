/*
 * XREFs of ?GetItemByPosition@CTileLayout@@UEAAJW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x180595AF0
 * Callers:
 *     ?GetItemByPosition@CTileLayout@@W7EAAJW4GRID_LAYOUT_POSITION@@PEAI@Z @ 0x180161970 (-GetItemByPosition@CTileLayout@@W7EAAJW4GRID_LAYOUT_POSITION@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetItemByPosition(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // r9
  __int64 *v5; // rax
  __int64 v6; // rcx

  *a3 = -1;
  v3 = *(_QWORD *)(a1 + 72);
  if ( !v3 )
    return 2147500037LL;
  v5 = *(__int64 **)(a1 + 64);
  if ( (_DWORD)a2 )
    v6 = v5[v3 - 1];
  else
    v6 = *v5;
  return CTileLayoutGroup::GetItemByPosition(v6, a2, a3);
}
