/*
 * XREFs of ?_EnsurePackageInfo@CAppSpaceXMLParser@@AEAAJXZ @ 0x180311B1C
 * Callers:
 *     ?_ResolveAppDataImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x180313404 (-_ResolveAppDataImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_ResolveMrtImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x18031352C (-_ResolveMrtImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?CreatePackageInfo@TileUtils@@YAJPEBGPEAPEAE@Z @ 0x180028384 (-CreatePackageInfo@TileUtils@@YAJPEBGPEAPEAE@Z.c)
 *     ?_EnsurePackageFullName@CAppSpaceXMLParser@@AEAAJXZ @ 0x180311A9C (-_EnsurePackageFullName@CAppSpaceXMLParser@@AEAAJXZ.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_EnsurePackageInfo(const WCHAR **this)
{
  __int64 result; // rax
  unsigned __int16 *v2; // rdi
  unsigned __int8 **v4; // r8

  result = 0LL;
  v2 = (unsigned __int16 *)(this + 29);
  if ( !this[29] )
  {
    result = CAppSpaceXMLParser::_EnsurePackageFullName((CAppSpaceXMLParser *)this);
    if ( (int)result >= 0 )
      return TileUtils::CreatePackageInfo(this[16], v2, v4);
  }
  return result;
}
