/*
 * XREFs of ?_GetItemNameForUndo@CApplyPropertiesUndoUnit@@UEAAJPEAPEAG@Z @ 0x1802550E0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfAsString @ 0x18010A79C (DisplayNameOfAsString.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IPropertyStore_GetIDList @ 0x1805025C4 (IPropertyStore_GetIDList.c)
 */

__int64 __fastcall CApplyPropertiesUndoUnit::_GetItemNameForUndo(CApplyPropertiesUndoUnit *this, unsigned __int16 **a2)
{
  int IDList; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  IDList = IPropertyStore_GetIDList(*((_QWORD *)this + 7), &PKEY_PropApply_ItemIDList, &pv);
  if ( IDList >= 0 )
  {
    IDList = DisplayNameOfAsString(0LL, (const ITEMIDLIST *)pv, 1u, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)IDList;
}
