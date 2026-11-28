/*
 * XREFs of ?GetCurFolder@CControlPanelFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C3DC0
 * Callers:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 * Callees:
 *     ILClone @ 0x1800C9220 (ILClone.c)
 */

__int64 __fastcall CControlPanelFolder::GetCurFolder(CControlPanelFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const ITEMIDLIST *v2; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v4; // rax

  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    v4 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(v2);
    *a2 = v4;
    return v4 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    *a2 = 0LL;
    return 1LL;
  }
}
