/*
 * XREFs of ?get_Row@CEmptyCellProvider@@UEAAJPEAH@Z @ 0x180305120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEmptyCellProvider::get_Row(CEmptyCellProvider *this, int *a2)
{
  if ( !a2 )
    return 2147500035LL;
  *a2 = *((_DWORD *)this + 5);
  return 0LL;
}
