/*
 * XREFs of ?GetCurrentSortOption@CTileModel@@UEAAXPEAW4GRID_SORT_OPTION@@@Z @ 0x1802B44A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileModel::GetCurrentSortOption(CTileModel *this, enum GRID_SORT_OPTION *a2)
{
  __int64 v2; // rax
  int v3; // eax

  v2 = *((_QWORD *)this + 13);
  *(_DWORD *)a2 = 4;
  if ( *(_BYTE *)(v2 + 48) )
    v3 = *(_DWORD *)(v2 + 480);
  else
    v3 = *(_DWORD *)(v2 + 484);
  *(_DWORD *)a2 = v3;
}
