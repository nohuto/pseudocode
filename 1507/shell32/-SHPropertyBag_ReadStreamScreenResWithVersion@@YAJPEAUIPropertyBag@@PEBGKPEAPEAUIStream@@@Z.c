/*
 * XREFs of ?SHPropertyBag_ReadStreamScreenResWithVersion@@YAJPEAUIPropertyBag@@PEBGKPEAPEAUIStream@@@Z @ 0x18014A734
 * Callers:
 *     SHPropertyBag_ReadStreamScreenRes @ 0x18014A6E0 (SHPropertyBag_ReadStreamScreenRes.c)
 * Callees:
 *     ?AppendScreenResString@@YAJPEBGKPEAGK@Z @ 0x18014A7A8 (-AppendScreenResString@@YAJPEBGKPEAGK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall SHPropertyBag_ReadStreamScreenResWithVersion(
        IPropertyBag *propBag,
        const unsigned __int16 *a2,
        unsigned int a3,
        IStream **value)
{
  HRESULT result; // eax
  WCHAR propName[128]; // [rsp+20h] [rbp-128h] BYREF

  *value = 0LL;
  result = AppendScreenResString(a2, a3, propName, a3);
  if ( result >= 0 )
    return PSPropertyBag_ReadStream(propBag, propName, value);
  return result;
}
