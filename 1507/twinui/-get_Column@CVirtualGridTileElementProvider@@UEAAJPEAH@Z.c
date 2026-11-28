/*
 * XREFs of ?get_Column@CVirtualGridTileElementProvider@@UEAAJPEAH@Z @ 0x180306430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualGridTileElementProvider::get_Column(CVirtualGridTileElementProvider *this, int *a2)
{
  if ( !a2 )
    return 2147500035LL;
  *a2 = *((_DWORD *)this + 18);
  return 0LL;
}
