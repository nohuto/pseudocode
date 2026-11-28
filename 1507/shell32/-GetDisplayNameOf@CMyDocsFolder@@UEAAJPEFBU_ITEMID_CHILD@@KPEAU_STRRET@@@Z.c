/*
 * XREFs of ?GetDisplayNameOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800520C0
 * Callers:
 *     <none>
 * Callees:
 *     IsSelf @ 0x180051FF0 (IsSelf.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x18039D2B8 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 */

HRESULT __fastcall CMyDocsFolder::GetDisplayNameOf(
        CMyDocsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  HRESULT result; // eax
  const WCHAR *FileNameW; // rax
  const struct _ITEMID_CHILD *v10; // [rsp+30h] [rbp-258h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-248h] BYREF

  v10 = a2;
  if ( (unsigned int)IsSelf(1, &v10) )
  {
    result = SHGetFolderPathEx(&FOLDERID_Documents, 0x4000LL, 0LL, psz, 260);
    if ( result >= 0 )
    {
      if ( (a3 & 1) != 0 )
        FileNameW = PathFindFileNameW(psz);
      else
        FileNameW = psz;
      a4->uType = 0;
      return SHStrDupW(FileNameW, &a4->pOleStr);
    }
  }
  else
  {
    result = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 8));
    if ( result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))(**((_QWORD **)this + 4) + 88LL))(
               *((_QWORD *)this + 4),
               a2,
               a3,
               a4);
  }
  return result;
}
