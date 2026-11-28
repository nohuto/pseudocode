/*
 * XREFs of ?Next@CControlPanelEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x18037AD50
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CControlPanelEnumHandlers::Next(
        CControlPanelEnumHandlers *this,
        unsigned int a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  unsigned int v8; // ebx
  struct IAssocHandler *v9; // rax

  v8 = -2147467259;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, a2);
  if ( a2 && !*((_DWORD *)this + 3) && a3 )
  {
    *((_DWORD *)this + 3) = 1;
    v9 = (struct IAssocHandler *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    if ( v9 )
    {
      LODWORD(v9[3].lpVtbl) = 1;
      v9->lpVtbl = (struct IAssocHandlerVtbl *)&CControlPanelAssocHandler::`vftable'{for `IAssocHandler'};
      v9[1].lpVtbl = (struct IAssocHandlerVtbl *)&CControlPanelAssocHandler::`vftable'{for `IObjectWithProgID'};
      v9[2].lpVtbl = (struct IAssocHandlerVtbl *)&CControlPanelAssocHandler::`vftable'{for `IObjectWithAppUserModelID'};
    }
    *a3 = v9;
    if ( v9 )
    {
      if ( a4 )
        *a4 = 1;
      return a2 != 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v8;
}
