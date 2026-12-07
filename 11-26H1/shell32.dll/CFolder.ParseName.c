/*
 * XREFs of ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFolder::ParseName(CFolder *this, unsigned __int16 *a2, struct FolderItem **a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  const ITEMIDLIST *ID; // rax
  const ITEMIDLIST *v9; // rax
  ITEMIDLIST *v10; // rbp
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-28h] BYREF

  if ( !a3 )
  {
    return 2147942487LL;
  }
  *a3 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v6 = *((_QWORD *)this + 13);
    pidl = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int16 *, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)v6 + 24LL))(
           v6,
           *((_QWORD *)this + 18),
           0LL,
           a2,
           0LL,
           &pidl,
           0LL);
    if ( v7 >= 0 )
    {
      ID = ILFindLastID(pidl);
      if ( ID == pidl )
      {
        v7 = CFolderItem_Create(this, ID, a3);
      }
      else
      {
        v9 = ILCombine(*((LPCITEMIDLIST *)this + 16), pidl);
        v10 = (ITEMIDLIST *)v9;
        if ( v9 )
        {
          CFolderItem_CreateFromIDList(*((HWND *)this + 18), v9, a3);
          ILFree(v10);
        }
        else
        {
          v7 = -2147024882;
        }
      }
      ILFree((LPITEMIDLIST)pidl);
    }
    if ( v7 )
    {
      *a3 = 0LL;
      return 1;
    }
  }
  return (unsigned int)v7;
}
