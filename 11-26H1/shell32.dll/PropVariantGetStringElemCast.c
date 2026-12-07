/*
 * XREFs of ?PropVariantGetStringElemCast@@YAJAEBUtagPROPVARIANT@@KPEAPEBG@Z
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall PropVariantGetStringElemCast(const struct tagPROPVARIANT *a1, __int64 a2, BSTR *a3)
{
  __int16 v3; // ax
  unsigned int v5; // ecx
  LONG rgIndices[4]; // [rsp+20h] [rbp-28h] BYREF

  rgIndices[0] = 0;
  v3 = a1->vt & 0xFFF;
  *a3 = 0LL;
  v5 = -2147024809;
  if ( v3 == 31 || v3 == 8 )
  {
    if ( (a1->vt & 0x1000) != 0 )
    {
      *a3 = *a1->cabstr.pElems;
      return 0;
    }
    if ( (a1->vt & 0x2000) != 0 )
    {
      return (unsigned int)SafeArrayGetElement(a1->parray, rgIndices, a3);
    }
    else if ( (a1->vt & 0xF000) == 0 )
    {
      *a3 = a1->bstrVal;
      return 0;
    }
  }
  return v5;
}
