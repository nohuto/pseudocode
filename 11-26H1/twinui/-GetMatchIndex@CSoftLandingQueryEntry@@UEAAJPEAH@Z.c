/*
 * XREFs of ?GetMatchIndex@CSoftLandingQueryEntry@@UEAAJPEAH@Z @ 0x180349970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingQueryEntry::GetMatchIndex(CSoftLandingQueryEntry *this, int *a2)
{
  __int64 result; // rax

  *a2 = *((_DWORD *)this + 6);
  result = 2147943568LL;
  if ( *((_DWORD *)this + 6) != -1 )
    return 0LL;
  return result;
}
