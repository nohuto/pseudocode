/*
 * XREFs of ?Release@CCommandFolder@@UEAAKXZ @ 0x1801127E0
 * Callers:
 *     ??_GCCommandFolderEnum@@EEAAPEAXI@Z @ 0x180112740 (--_GCCommandFolderEnum@@EEAAPEAXI@Z.c)
 *     CCommandFolder_CreateInstance @ 0x1801145A0 (CCommandFolder_CreateInstance.c)
 *     ?Release@CCommandFolder@@W7EAAKXZ @ 0x18016BB30 (-Release@CCommandFolder@@W7EAAKXZ.c)
 *     ?Release@CCommandFolder@@WBA@EAAKXZ @ 0x18016BB40 (-Release@CCommandFolder@@WBA@EAAKXZ.c)
 *     ?Release@CCommandFolder@@WBI@EAAKXZ @ 0x18016BB50 (-Release@CCommandFolder@@WBI@EAAKXZ.c)
 *     ?Release@CCommandFolder@@WCI@EAAKXZ @ 0x18016BB60 (-Release@CCommandFolder@@WCI@EAAKXZ.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180347C00 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x1801130CC (--_ECCommandFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandFolder::Release(CCommandFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CCommandFolder::`vector deleting destructor'(this, 1u);
  return v1;
}
