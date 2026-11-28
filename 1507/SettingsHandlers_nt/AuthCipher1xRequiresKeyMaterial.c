/*
 * XREFs of AuthCipher1xRequiresKeyMaterial @ 0x1802578F4
 * Callers:
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x18022ADE8 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     XwpParseAPSecuritySettings @ 0x18022BA74 (XwpParseAPSecuritySettings.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AuthCipher1xRequiresKeyMaterial(unsigned int a1, int a2, int a3)
{
  __int64 result; // rax
  int v4; // edx

  result = 1LL;
  if ( a1 == 1 )
  {
    if ( a2 == 257 && !a3 )
      return result;
    return 0LL;
  }
  if ( a1 > 7 )
    return 0LL;
  v4 = 148;
  if ( !_bittest(&v4, a1) )
    return 0LL;
  return result;
}
