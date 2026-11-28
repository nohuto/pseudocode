/*
 * XREFs of GetHashNodeIfNamedLocaleExists @ 0x180011678
 * Callers:
 *     ResolveLocaleHashNode @ 0x1800135FC (ResolveLocaleHashNode.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18000E660 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x1800117C4 (FindNamedLocaleHashNode.c)
 */

__int64 __fastcall GetHashNodeIfNamedLocaleExists(STRSAFE_LPCWSTR pszSrc, int a2)
{
  __int64 result; // rax
  __int64 NamedLocaleHashNode; // rbx

  result = FindNamedLocaleHashNode(pszSrc);
  if ( !result )
  {
    if ( !a2
      && (RtlAcquireSRWLockExclusive(&gTblPtrsLock), (NamedLocaleHashNode = FindNamedLocaleHashNode(pszSrc)) != 0)
      || (NamedLocaleHashNode = MakeNamedLocaleHashNode(pszSrc, 1), !a2) )
    {
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    return NamedLocaleHashNode;
  }
  return result;
}
