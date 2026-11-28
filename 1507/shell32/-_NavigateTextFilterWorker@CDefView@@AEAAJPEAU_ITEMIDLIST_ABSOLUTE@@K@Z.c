/*
 * XREFs of ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180285D70
 * Callers:
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x180279C10 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x180285CEC (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18027D928 (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18027F844 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180503748 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

__int64 __fastcall CDefView::_NavigateTextFilterWorker(struct IUnknown **this, const ITEMIDLIST *a2, int a3)
{
  const struct _ITEMIDLIST_ABSOLUTE *v3; // rbx
  int v4; // edi
  int v5; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v6; // rbp
  int v8; // eax
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v4 = a3 | 0x280104;
  pv = 0LL;
  v5 = 0;
  v6 = (const struct _ITEMIDLIST_ABSOLUTE *)a2;
  if ( this[137] )
  {
    v8 = CDefView::_AddTextFilterToLocation((CDefView *)this, a2, (const ITEMIDLIST *)&pv);
    v3 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
    v5 = v8;
  }
  else
  {
    if ( !IsCurrentTravelEntryAutoNavigated(this[17], 0LL) )
    {
LABEL_8:
      v5 = CDefView::_BrowseToIDList(this, v6, v4);
      goto LABEL_9;
    }
    v4 |= 0x100000u;
  }
  if ( v5 >= 0 )
  {
    if ( v3 )
      v6 = v3;
    goto LABEL_8;
  }
LABEL_9:
  CoTaskMemFree(v3);
  return (unsigned int)v5;
}
