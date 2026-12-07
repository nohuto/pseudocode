/*
 * XREFs of ?ContextMenuInfo_SetSite@@YAXPEBUContextMenuInfo@@PEAUIUnknown@@@Z
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z
 * Callees:
 *     <none>
 */

void __fastcall ContextMenuInfo_SetSite(IUnknown **a1, struct IUnknown *a2)
{
  if ( *((char *)a1 + 16) >= 0 )
  {
    IUnknown_SetSite(*a1, a2);
  }
}
