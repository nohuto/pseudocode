/*
 * XREFs of ?s_CachedPropsEqual@CDesktopAppSpaceElement@@CA_NAEBUCachedBackgroundProperties@1@0@Z @ 0x18035CBA4
 * Callers:
 *     ?s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z @ 0x18035CF80 (-s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDesktopAppSpaceElement::s_CachedPropsEqual(
        const struct CDesktopAppSpaceElement::CachedBackgroundProperties *a1,
        const struct CDesktopAppSpaceElement::CachedBackgroundProperties *a2)
{
  char v2; // si

  v2 = 0;
  if ( *((_DWORD *)a1 + 1) == *((_DWORD *)a2 + 1)
    && *(_DWORD *)a1 == *(_DWORD *)a2
    && *((_DWORD *)a1 + 2) == *((_DWORD *)a2 + 2)
    && *((_DWORD *)a1 + 3) == *((_DWORD *)a2 + 3)
    && !CompareFileTime((const FILETIME *)a1 + 2, (const FILETIME *)a2 + 2) )
  {
    return StrCmpW((PCWSTR)a1 + 12, (PCWSTR)a2 + 12) == 0;
  }
  return v2;
}
