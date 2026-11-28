/*
 * XREFs of SHPropertyBag_ReadStreamScreenRes @ 0x18014A6E0
 * Callers:
 *     ?LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18014A4E4 (-LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?SHPropertyBag_ReadStreamScreenResWithVersion@@YAJPEAUIPropertyBag@@PEBGKPEAPEAUIStream@@@Z @ 0x18014A734 (-SHPropertyBag_ReadStreamScreenResWithVersion@@YAJPEAUIPropertyBag@@PEBGKPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall SHPropertyBag_ReadStreamScreenRes(IPropertyBag *propBag, unsigned __int16 *a2, IStream **value)
{
  __int64 result; // rax

  result = SHPropertyBag_ReadStreamScreenResWithVersion(propBag, a2, 1u, value);
  if ( (int)result < 0 )
    return SHPropertyBag_ReadStreamScreenResWithVersion(propBag, a2, 0, value);
  return result;
}
