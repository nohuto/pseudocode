/*
 * XREFs of ?Release@CCommandFolder@@UEAAKXZ @ 0x1801ACDD0
 * Callers:
 *     CCommandFolder_CreateInstance @ 0x1801ACCE0 (CCommandFolder_CreateInstance.c)
 *     ??1CCommandFolderEnum@@EEAA@XZ @ 0x18022C0F8 (--1CCommandFolderEnum@@EEAA@XZ.c)
 *     ?Release@CCommandFolder@@W7EAAKXZ @ 0x1803DF290 (-Release@CCommandFolder@@W7EAAKXZ.c)
 *     ?Release@CCommandFolder@@WBA@EAAKXZ @ 0x1803DF2A0 (-Release@CCommandFolder@@WBA@EAAKXZ.c)
 *     ?Release@CCommandFolder@@WBI@EAAKXZ @ 0x1803DF2B0 (-Release@CCommandFolder@@WBI@EAAKXZ.c)
 *     ?Release@CCommandFolder@@WCI@EAAKXZ @ 0x1803DF2C0 (-Release@CCommandFolder@@WCI@EAAKXZ.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DF3C8 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x18013A0B4 (--_ECCommandFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandFolder::Release(CCommandFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CCommandFolder::`vector deleting destructor'(this, 1);
  return v1;
}
