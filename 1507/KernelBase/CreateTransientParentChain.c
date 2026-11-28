/*
 * XREFs of CreateTransientParentChain @ 0x1800A39C8
 * Callers:
 *     CreateTransientSpecificChain @ 0x1800A3A14 (CreateTransientSpecificChain.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x1800117C4 (FindNamedLocaleHashNode.c)
 */

__int64 __fastcall CreateTransientParentChain(STRSAFE_LPCWSTR pszSrc)
{
  __int64 result; // rax

  do
  {
    result = FindNamedLocaleHashNode((__int64)pszSrc);
    if ( !result )
    {
      result = MakeNamedLocaleHashNode(pszSrc, 0);
      if ( !result )
        break;
    }
    pszSrc = *(STRSAFE_LPCWSTR *)(result + 16);
    if ( !pszSrc )
      break;
  }
  while ( *pszSrc );
  return result;
}
