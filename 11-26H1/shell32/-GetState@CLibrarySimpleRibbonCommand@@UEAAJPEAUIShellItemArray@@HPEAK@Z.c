/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180523A70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800FFD5C (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x18011E3A0 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     CanIncludeInLibrary @ 0x18014D19C (CanIncludeInLibrary.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x18030D1A4 (SHLoadLibraryFromItem.c)
 *     s_GetLibraryPinnedState @ 0x180524E08 (s_GetLibraryPinnedState.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x180524EB4 (s_GetShellItemBasedOnSelectionModel.c)
 *     s_LSCTToFolderType @ 0x18052517C (s_LSCTToFolderType.c)
 *     IsInUsersLibrariesFolder @ 0x180527878 (IsInUsersLibrariesFolder.c)
 *     ShouldAllowLibraryEditing @ 0x18052885C (ShouldAllowLibraryEditing.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLibrarySimpleRibbonCommand::GetState(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int ShellItemBasedOnSelectionModel; // r15d
  struct IShellItem *v7; // rdi
  int v9; // r8d
  unsigned int v10; // eax
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  __int64 *v17; // rcx
  _BYTE v18[8]; // [rsp+30h] [rbp-50h] BYREF
  struct IShellItem *v19; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  __int128 v21; // [rsp+48h] [rbp-38h] BYREF
  __int128 v22; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID v23; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 1;
  v19 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(
                                     a2,
                                     *((_QWORD *)this - 1),
                                     *((unsigned int *)this + 4),
                                     &v19);
  if ( ShellItemBasedOnSelectionModel < 0 )
    goto LABEL_5;
  v7 = v19;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  *((_QWORD *)this + 3) = v7;
  ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->AddRef)(v7);
  if ( *((_DWORD *)this + 4) == 7 )
  {
    if ( (unsigned int)CanIncludeInLibrary(v19) )
    {
LABEL_4:
      *a4 = 0;
      goto LABEL_5;
    }
    goto LABEL_5;
  }
  if ( !(unsigned int)ShouldAllowLibraryEditing(v19) )
    goto LABEL_5;
  v23 = 0LL;
  v10 = (unsigned int)GetKnownFolderId(v19, &v23, v9) >> 31;
  v11 = *((_DWORD *)this + 4);
  if ( !v11 )
    goto LABEL_4;
  v12 = v11 - 1;
  if ( !v12 )
  {
    v10 ^= 1u;
    goto LABEL_32;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_32:
    *a4 = v10;
    goto LABEL_5;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 && (v16 = v15 - 1) != 0 )
    {
      if ( v16 == 1 )
        goto LABEL_4;
      *a4 = 0;
      v20 = 0LL;
      if ( (int)SHLoadLibraryFromItem((__int64)v19, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v20) >= 0 )
      {
        v21 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v20 + 104LL))(v20, &v21) >= 0 )
        {
          v22 = 0LL;
          if ( (int)s_LSCTToFolderType(*((unsigned int *)this + 4), &v22) >= 0 && _(&v21, &v22) )
            *a4 |= 8u;
        }
      }
      v17 = &v20;
    }
    else
    {
      *(_QWORD *)&v22 = 0LL;
      if ( (int)SHLoadLibraryFromItem((__int64)v19, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v22) >= 0 )
      {
        *(_QWORD *)&v21 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int128 *))(*(_QWORD *)v22 + 56LL))(
               v22,
               3LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v21) >= 0 )
        {
          LODWORD(v20) = 0;
          if ( (*(int (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v21 + 24LL))(v21, &v20) >= 0 )
            *a4 = (unsigned int)v20 <= 1;
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
      }
      v17 = (__int64 *)&v22;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v17);
    goto LABEL_5;
  }
  if ( (unsigned int)IsInUsersLibrariesFolder(v19) )
  {
    if ( !ShouldNavPaneContextMenuShowAllFoldersOption() )
    {
      v18[0] = 0;
      ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v19, v18);
      if ( ShellItemBasedOnSelectionModel >= 0 )
        *a4 = v18[0] != 0 ? 8 : 0;
    }
  }
LABEL_5:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
