/*
 * XREFs of SHPropertyBag_WriteStreamScreenRes @ 0x1804EE1A4
 * Callers:
 *     ?SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18014A59C (-SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?AppendScreenResString@@YAJPEBGKPEAGK@Z @ 0x18014A7A8 (-AppendScreenResString@@YAJPEBGKPEAGK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall SHPropertyBag_WriteStreamScreenRes(IPropertyBag *propBag, unsigned __int16 *a2, IStream *value)
{
  HRESULT result; // eax
  WCHAR propName[128]; // [rsp+20h] [rbp-118h] BYREF

  result = AppendScreenResString(a2, 1u, propName);
  if ( result >= 0 )
    return PSPropertyBag_WriteStream(propBag, propName, value);
  return result;
}
