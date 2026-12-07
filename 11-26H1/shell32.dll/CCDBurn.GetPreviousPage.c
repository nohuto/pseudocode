/*
 * XREFs of ?GetPreviousPage@CCDBurn@@UEAAJPEAPEAU_PSP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::GetPreviousPage(IPropertyBag **this, struct _PSP **a2)
{
  DWORD value; // [rsp+20h] [rbp-18h] BYREF

  value = 0;
  if ( PSPropertyBag_ReadDWORD(this[74], L"CurrentExt", &value) >= 0 )
  {
    PSPropertyBag_WriteDWORD(this[74], L"CurrentExt", value - 1);
  }
  return CCDBurn::_GetExtPageFromPropBag((CCDBurn *)(this - 12), 0, a2);
}
