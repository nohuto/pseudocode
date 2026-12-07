/*
 * XREFs of ?GetOverlayIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z
 *     ?_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMyDocsFolder::GetOverlayIndex(CMyDocsFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  unsigned int v6; // ebx

  if ( !a2 || (unsigned int)ILIsEmpty(a2) )
  {
    if ( !a3 || *a3 != -4370 )
    {
      return (unsigned int)CMyDocsFolder::_GetFolderOverlayInfo(this, a3, 0);
    }
    return (unsigned int)-2147483638;
  }
  else
  {
    v6 = -2147467259;
    if ( (int)CMyDocsFolder::_GetShellIconOverlay((CMyDocsFolder *)((char *)this - 16)) >= 0 )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, int *))(**((_QWORD **)this + 5)
                                                                                                  + 24LL))(
                             *((_QWORD *)this + 5),
                             a2,
                             a3);
    }
  }
  return v6;
}
