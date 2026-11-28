/*
 * XREFs of ?QueryContextMenu@CContextMenuRenameVerb@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804EC640
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     GetMenuIndexForCanonicalVerb @ 0x1804E9744 (GetMenuIndexForCanonicalVerb.c)
 */

__int64 __fastcall CContextMenuRenameVerb::QueryContextMenu(
        CContextMenuRenameVerb *this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  int v9; // edi
  UINT MenuIndexForCanonicalVerb; // ebx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-68h] BYREF

  v9 = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, unsigned int, unsigned int))(**((_QWORD **)this + 10)
                                                                                            + 24LL))(
         *((_QWORD *)this + 10),
         a2,
         a3,
         a4,
         a5,
         a6);
  if ( v9 >= 0 )
  {
    MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                  a2,
                                  *((CDefFolderMenu **)this + 10),
                                  a4,
                                  *((const WCHAR **)this + 18));
    if ( MenuIndexForCanonicalVerb != -1 )
    {
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.cbSize = 80;
      mii.fMask = 2;
      GetMenuItemInfoW(a2, MenuIndexForCanonicalVerb, 1, &mii);
      mii.fMask = 64;
      *((_DWORD *)this + 34) = mii.wID - a4;
      mii.dwTypeData = (LPWSTR)*((_QWORD *)this + 19);
      SetMenuItemInfoW(a2, MenuIndexForCanonicalVerb, 1, &mii);
    }
  }
  return (unsigned int)v9;
}
