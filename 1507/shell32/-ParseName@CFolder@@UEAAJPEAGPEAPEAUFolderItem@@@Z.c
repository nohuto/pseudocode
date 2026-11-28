/*
 * XREFs of ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z @ 0x18052EBC0
 * Callers:
 *     <none>
 * Callees:
 *     ILCombine @ 0x1800C3710 (ILCombine.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180529DC0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x180529E64 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 */

__int64 __fastcall CFolder::ParseName(CFolder *this, unsigned __int16 *a2, struct FolderItem **a3)
{
  int v6; // ebx
  const ITEMIDLIST *v7; // rdi
  const struct _ITEMID_CHILD *ID; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rdi
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-38h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int16 *, _QWORD, LPCITEMIDLIST *, _QWORD))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 18),
           0LL,
           a2,
           0LL,
           &pidl,
           0LL);
    if ( v6 >= 0 )
    {
      v7 = pidl;
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
      if ( ID == (const struct _ITEMID_CHILD *)v7 )
      {
        v6 = CFolderItem_Create(this, ID, a3);
      }
      else
      {
        v9 = (const struct _ITEMIDLIST_ABSOLUTE *)ILCombine(*((LPCITEMIDLIST *)this + 16), v7);
        v10 = v9;
        if ( v9 )
        {
          CFolderItem_CreateFromIDList(*((HWND *)this + 18), v9, a3);
          CoTaskMemFree(v10);
        }
        else
        {
          v6 = -2147024882;
        }
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    if ( v6 )
    {
      *a3 = 0LL;
      return 1;
    }
  }
  return (unsigned int)v6;
}
