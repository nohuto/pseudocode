/*
 * XREFs of ?OnItemsDeleting@CTileModel@@UEAAJ_KPEBI@Z @ 0x1802B5190
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z @ 0x1802B3FDC (-ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z.c)
 */

__int64 __fastcall CTileModel::OnItemsDeleting(CTileModel *this, unsigned __int64 a2, const unsigned int *a3)
{
  unsigned __int64 i; // rbx
  __int64 v7; // rdi

  for ( i = 0LL; i < a2; ++i )
    CPlaceholderTiles::ClearPlaceholder((CTileModel *)((char *)this + 128), a3[i]);
  v7 = *((_QWORD *)this + 5);
  if ( v7 )
    return (*(__int64 (__fastcall **)(__int64, unsigned __int64, const unsigned int *))(*(_QWORD *)v7 + 56LL))(
             v7,
             a2,
             a3);
  else
    return 0LL;
}
