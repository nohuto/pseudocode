/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180013B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013BC8 @ 0x180013BC8 (sub_180013BC8.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ShouldNavPaneShowAllFolders @ 0x18008B770 (ShouldNavPaneShowAllFolders.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x18024024C (SHLoadLibraryFromItem.c)
 *     sub_1804C7E30 @ 0x1804C7E30 (sub_1804C7E30.c)
 *     sub_1804C8068 @ 0x1804C8068 (sub_1804C8068.c)
 *     CanIncludeInLibrary @ 0x1804D4A60 (CanIncludeInLibrary.c)
 *     IsInUsersLibrariesFolder @ 0x1804D5580 (IsInUsersLibrariesFolder.c)
 *     ShouldAllowLibraryEditing @ 0x1804D66AC (ShouldAllowLibraryEditing.c)
 *     GetKnownFolderId @ 0x1804F4B80 (GetKnownFolderId.c)
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::GetState(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v5; // r8
  __int64 v7; // rdx
  unsigned int v9; // esi
  int v10; // r12d
  __int64 v12; // rdi
  bool v13; // sf
  int v14; // eax
  bool v15; // cl
  __int64 v16; // rcx
  __int64 v17; // rax
  _BYTE v18[8]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v23[2]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v24[16]; // [rsp+60h] [rbp-20h] BYREF

  *a4 = 1;
  v5 = *((unsigned int *)this + 4);
  v7 = *((_QWORD *)this - 1);
  v9 = 0;
  v19 = 0LL;
  v10 = sub_180013BC8(a2, v7, v5, &v19);
  if ( v10 < 0 )
    goto LABEL_2;
  v12 = v19;
  SafeRelease<IShellItemArray>((char *)this + 24);
  *((_QWORD *)this + 3) = v12;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  if ( *((_DWORD *)this + 4) == 7 )
  {
    if ( !(unsigned int)CanIncludeInLibrary(v19) )
      goto LABEL_2;
LABEL_33:
    *a4 = v9;
    goto LABEL_2;
  }
  if ( !(unsigned int)ShouldAllowLibraryEditing(v19) )
    goto LABEL_2;
  v13 = (int)GetKnownFolderId(v19, v24) < 0;
  v14 = *((_DWORD *)this + 4);
  v15 = !v13;
  switch ( v14 )
  {
    case 0:
      goto LABEL_33;
    case 1:
      LOBYTE(v9) = v15;
      goto LABEL_33;
    case 2:
      LOBYTE(v9) = !v15;
      goto LABEL_33;
  }
  if ( v14 != 3 )
  {
    if ( v14 > 3 )
    {
      if ( v14 <= 5 )
      {
        v20 = 0LL;
        if ( (int)SHLoadLibraryFromItem(v19, 0LL, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v20) >= 0 )
        {
          v22[0] = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, _QWORD *))(*(_QWORD *)v20 + 56LL))(
                 v20,
                 3LL,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 v22) >= 0
            && (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v22[0] + 24LL))(v22[0], &v21) >= 0 )
          {
            LOBYTE(v9) = v21 <= 1;
            *a4 = v9;
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v22);
        }
        goto LABEL_21;
      }
      if ( v14 == 6 )
        goto LABEL_33;
    }
    v16 = v19;
    *a4 = 0;
    v20 = 0LL;
    if ( (int)SHLoadLibraryFromItem(v16, 0LL, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v20) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v20 + 104LL))(v20, v22) >= 0
      && (int)sub_1804C8068(*((unsigned int *)this + 4), v23) >= 0 )
    {
      v17 = v22[0] - v23[0];
      if ( v22[0] == v23[0] )
        v17 = v22[1] - v23[1];
      if ( !v17 )
        *a4 |= 8u;
    }
LABEL_21:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
    goto LABEL_2;
  }
  if ( (unsigned int)IsInUsersLibrariesFolder(v19) )
  {
    if ( !(unsigned int)ShouldNavPaneShowAllFolders() )
    {
      v10 = sub_1804C7E30(v19, v18);
      if ( v10 >= 0 )
        *a4 = v18[0] != 0 ? 8 : 0;
    }
  }
LABEL_2:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v19);
  return (unsigned int)v10;
}
