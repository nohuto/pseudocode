/*
 * XREFs of ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z
 * Callees:
 *     ?AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z
 *     __security_check_cookie
 */

HRESULT __fastcall SHPropertyBag_ReadStreamScreenResWithVersionForDpi(
        IPropertyBag *propBag,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        struct IStream **value)
{
  HRESULT result; // eax
  WCHAR propName[128]; // [rsp+30h] [rbp-118h] BYREF

  *value = 0LL;
  result = AppendScreenResStringForDpi((const unsigned __int16 *)propBag, a3, a4, propName);
  if ( result >= 0 )
  {
    return PSPropertyBag_ReadStream(propBag, propName, value);
  }
  return result;
}
