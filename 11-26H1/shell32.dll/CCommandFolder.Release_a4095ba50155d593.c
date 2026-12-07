/*
 * XREFs of ?Release@CCommandFolder@@UEAAKXZ
 * Callers:
 *     ??1CCommandFolderEnum@@EEAA@XZ
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CCommandFolder@@W7EAAKXZ
 *     ?Release@CCommandFolder@@WBA@EAAKXZ
 *     ?Release@CCommandFolder@@WBI@EAAKXZ
 *     ?Release@CCommandFolder@@WCI@EAAKXZ
 *     CCommandFolder_CreateInstance
 * Callees:
 *     ??_ECCommandFolder@@EEAAPEAXI@Z
 */

__int64 __fastcall CCommandFolder::Release(CCommandFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
  {
    CCommandFolder::`vector deleting destructor'(this, 1);
  }
  return v1;
}
