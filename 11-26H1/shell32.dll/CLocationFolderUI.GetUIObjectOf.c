/*
 * XREFs of ?GetUIObjectOf@CLocationFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     __
 */

__int64 __fastcall CLocationFolderUI::GetUIObjectOf(
        CLocationFolderUI *this,
        HWND a2,
        __int64 a3,
        const struct _ITEMID_CHILD *const *a4,
        struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  const struct _GUID *v9; // rcx
  UINT v10; // r8d
  LPCITEMIDLIST *v11; // r9
  unsigned int v12; // r10d
  void **v13; // r11

  *a7 = 0LL;
  if ( _(a5, &IID_IContextMenu) )
  {
    return (unsigned int)CLocationFolderUI::_HandleContextMenu(this, a2, v10, v11, v9, v13);
  }
  return v12;
}
