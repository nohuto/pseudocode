/*
 * XREFs of ?get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellFolderView::get_FocusedItem(CShellFolderView *this, struct FolderItem **a2)
{
  int Folder; // ebx
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  const struct _GUID *v7; // rdx
  const struct _GUID *v8; // r8
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-18h] BYREF

  if ( !a2 )
  {
    return 2147942487LL;
  }
  *a2 = 0LL;
  if ( *((_DWORD *)this + 8) )
  {
    return 2147942405LL;
  }
  Folder = CShellFolderView::_GetFolder(this);
  if ( Folder >= 0 )
  {
    v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 16);
    if ( v6 )
    {
      v9 = 0LL;
      Folder = 1;
      if ( (**v6)(v6, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v9) >= 0 )
      {
        v11 = 0LL;
        if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v9 + 40LL))(
               v9,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v11) >= 0 )
        {
          v12 = 0;
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 80LL))(v9, &v12) >= 0 )
          {
            pidl = 0LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD, LPITEMIDLIST *))(*(_QWORD *)v9 + 48LL))(v9, v12, &pidl) >= 0 )
            {
              Folder = CFolderItem_Create(*((struct CFolder **)this + 14), pidl, a2);
              if ( Folder >= 0 )
              {
                if ( *((_DWORD *)this + 8) )
                {
                  Folder = MakeSafeForScripting((struct IUnknown **)a2, v7, v8);
                }
              }
              ILFree(pidl);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Folder;
}
