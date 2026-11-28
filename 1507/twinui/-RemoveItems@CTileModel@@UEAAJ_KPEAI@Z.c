/*
 * XREFs of ?RemoveItems@CTileModel@@UEAAJ_KPEAI@Z @ 0x1802B5D90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z @ 0x1802B3FDC (-ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z.c)
 *     ?OnItemsDeleting@CGroupShaper@GridGrouping@@UEAAJ_KPEBI@Z @ 0x1802B9E90 (-OnItemsDeleting@CGroupShaper@GridGrouping@@UEAAJ_KPEBI@Z.c)
 */

__int64 __fastcall CTileModel::RemoveItems(CTileModel *this, unsigned __int64 a2, unsigned int *a3)
{
  unsigned __int64 i; // rbx
  GridGrouping::CGroupShaper *v7; // rcx
  __int64 v9; // rdi

  for ( i = 0LL; i < a2; ++i )
    CPlaceholderTiles::ClearPlaceholder((CTileModel *)((char *)this + 152), a3[i]);
  v7 = (GridGrouping::CGroupShaper *)*((_QWORD *)this + 13);
  if ( *((_BYTE *)v7 + 48) )
    return GridGrouping::CGroupShaper::OnItemsDeleting(v7, a2, a3);
  v9 = *((_QWORD *)this + 8);
  if ( v9 )
    return (*(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned int *))(*(_QWORD *)v9 + 56LL))(v9, a2, a3);
  else
    return 0LL;
}
