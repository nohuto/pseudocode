/*
 * XREFs of ?get_RowSpan@CVirtualGridTileElementProvider@@UEAAJPEAH@Z @ 0x1803065D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualGridTileElementProvider::get_RowSpan(CVirtualGridTileElementProvider *this, int *a2)
{
  if ( !a2 )
    return 2147500035LL;
  *a2 = *((_DWORD *)this + 21) - *((_DWORD *)this + 19);
  return 0LL;
}
