/*
 * XREFs of ?get_ColumnSpan@CVirtualGridTileElementProvider@@UEAAJPEAH@Z @ 0x180306450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualGridTileElementProvider::get_ColumnSpan(CVirtualGridTileElementProvider *this, int *a2)
{
  if ( !a2 )
    return 2147500035LL;
  *a2 = *((_DWORD *)this + 20) - *((_DWORD *)this + 18);
  return 0LL;
}
