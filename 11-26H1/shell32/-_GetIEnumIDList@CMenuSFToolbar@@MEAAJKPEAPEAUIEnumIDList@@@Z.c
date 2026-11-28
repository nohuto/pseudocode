/*
 * XREFs of ?_GetIEnumIDList@CMenuSFToolbar@@MEAAJKPEAPEAUIEnumIDList@@@Z @ 0x18056BD00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetIEnumIDList@CSFToolbar@@MEAAJKPEAPEAUIEnumIDList@@@Z @ 0x180573D60 (-_GetIEnumIDList@CSFToolbar@@MEAAJKPEAPEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_GetIEnumIDList(CMenuSFToolbar *this, unsigned int a2, struct IEnumIDList **a3)
{
  int IEnumIDList; // edi

  IEnumIDList = CSFToolbar::_GetIEnumIDList(this, a2, a3);
  if ( IEnumIDList >= 0 )
    IUnknown_SetSite((IUnknown *)*a3, (IUnknown *)(((unsigned __int64)this + 384) & -(__int64)(this != 0LL)));
  return (unsigned int)IEnumIDList;
}
