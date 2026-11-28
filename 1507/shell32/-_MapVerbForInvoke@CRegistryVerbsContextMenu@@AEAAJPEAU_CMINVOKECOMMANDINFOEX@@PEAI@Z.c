/*
 * XREFs of ?_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z @ 0x180072FE4
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180072C10 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x180072FA4 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x18032DB48 (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_MapVerbForInvoke(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFOEX *a2,
        unsigned int *a3)
{
  unsigned int lpVerb_low; // edx
  const unsigned __int16 *Verb; // rax
  unsigned int v7; // ebx
  LPCWSTR lpVerbW; // rdi
  unsigned int Index; // eax

  if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    lpVerbW = a2->lpVerbW;
    v7 = 0;
    if ( !lpVerbW )
      return (unsigned int)-2147023741;
    Index = CRegistryVerbsContextMenu::_FindIndex(this, a2->lpVerbW);
    *a3 = Index;
    if ( Index == -1 )
      lpVerbW = 0LL;
  }
  else
  {
    lpVerb_low = LOWORD(a2->lpVerb);
    *a3 = lpVerb_low;
    Verb = CRegistryVerbsContextMenu::_GetVerb((HDSA *)this, lpVerb_low);
    v7 = 0;
    lpVerbW = Verb;
    if ( !Verb )
      return (unsigned int)-2147023741;
    a2->lpVerbW = Verb;
  }
  if ( !lpVerbW )
    return (unsigned int)-2147023741;
  return v7;
}
