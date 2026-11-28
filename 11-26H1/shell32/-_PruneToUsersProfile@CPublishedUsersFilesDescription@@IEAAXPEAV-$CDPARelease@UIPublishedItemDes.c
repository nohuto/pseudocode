/*
 * XREFs of ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x1804B05C8
 * Callers:
 *     ?Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1804AECD0 (-Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x18017DA1C (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1803036C4 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CPublishedUsersFilesDescription::_PruneToUsersProfile(__int64 a1, HDPA *a2, char a3)
{
  HRESULT result; // eax
  unsigned int v6; // ebx
  __int64 *Ptr; // rdi
  BOOL v8; // esi
  __int64 v9; // rax
  struct IShellItem *v10; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v11; // [rsp+38h] [rbp-20h] BYREF
  struct IShellItem *ppv; // [rsp+40h] [rbp-18h] BYREF

  ppv = 0LL;
  result = SHGetKnownFolderItem(
             &FOLDERID_Libraries,
             KF_FLAG_NO_ALIAS|KF_FLAG_DONT_VERIFY,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&ppv);
  if ( result >= 0 )
  {
    if ( *a2 )
    {
      v6 = *(_DWORD *)*a2;
      while ( (--v6 & 0x80000000) == 0 )
      {
        Ptr = (__int64 *)DPA_GetPtr(*a2, v6);
        v11 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, GUID *, struct IShellItem **))(*Ptr + 40))(
               Ptr,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v11) >= 0 )
        {
          if ( IsLibrary(v11) )
          {
            v10 = 0LL;
            v8 = 1;
            if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem **))v11->lpVtbl->GetParent)(v11, &v10) >= 0 )
            {
              v8 = !AreItemsEqualByPath(v10, ppv);
              ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
            }
          }
          else
          {
            v8 = 0;
          }
          ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
          if ( !v8 )
          {
            if ( !a3 )
              continue;
            v9 = *Ptr;
            LODWORD(v10) = 0;
            if ( (*(int (__fastcall **)(__int64 *, struct IShellItem **))(v9 + 56))(Ptr, &v10) < 0 || (_DWORD)v10 )
              continue;
          }
        }
        DPA_DeletePtr(*a2, v6);
        (*(void (__fastcall **)(__int64 *))(*Ptr + 16))(Ptr);
      }
    }
    return ((__int64 (__fastcall *)(struct IShellItem *))ppv->lpVtbl->Release)(ppv);
  }
  return result;
}
