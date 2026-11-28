/*
 * XREFs of ?GetChildClassID@CUniversalDelegateFolder@@MEAAJPEAU_GUID@@PEAUIPropertyBag@@@Z @ 0x18046D760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HRESULT __fastcall CUniversalDelegateFolder::GetChildClassID(
        CUniversalDelegateFolder *this,
        struct _GUID *a2,
        struct IPropertyBag *a3)
{
  HRESULT result; // eax
  GUID value; // [rsp+20h] [rbp-28h] BYREF

  *a2 = GUID_NULL;
  value = 0LL;
  result = PSPropertyBag_ReadGUID(a3, L"ChildCLSID", &value);
  if ( result >= 0 )
  {
    if ( (unsigned int)SHQueryShellFolderValue(&value, 2048LL) )
    {
      result = 0;
      *a2 = value;
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
