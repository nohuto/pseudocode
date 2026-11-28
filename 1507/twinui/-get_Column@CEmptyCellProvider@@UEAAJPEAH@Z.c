/*
 * XREFs of ?get_Column@CEmptyCellProvider@@UEAAJPEAH@Z @ 0x180305040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEmptyCellProvider::get_Column(CEmptyCellProvider *this, int *a2)
{
  if ( !a2 )
    return 2147500035LL;
  *a2 = *((_DWORD *)this + 4);
  return 0LL;
}
