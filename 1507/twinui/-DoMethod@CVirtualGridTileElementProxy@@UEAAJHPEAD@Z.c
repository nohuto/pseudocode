/*
 * XREFs of ?DoMethod@CVirtualGridTileElementProxy@@UEAAJHPEAD@Z @ 0x180305AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CVirtualGridTileElementProxy::DoMethod(
        CVirtualGridTileElementProxy *this,
        int a2,
        struct IRawElementProviderSimple ***a3)
{
  switch ( a2 )
  {
    case 25:
      return CVirtualGridTileElementProxy::_GetContainingGrid(this, (unsigned __int64)*a3, a3[1]);
    case 42:
      return CVirtualGridTileElementProxy::_ScrollIntoView(this, *(_DWORD *)a3);
    case 66:
      return CVirtualGridTileElementProxy::_Realize(this, (const unsigned __int16 *)*a3, a3[1]);
  }
  return BaseElementProxy<CEmptyCellProxy,DirectUI::ElementProxy>::DoMethod(this, a2, (unsigned int *)a3);
}
