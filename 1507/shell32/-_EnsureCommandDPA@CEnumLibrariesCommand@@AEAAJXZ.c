/*
 * XREFs of ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x1804C7A48
 * Callers:
 *     ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804C76E0 (-Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804C6DB0 (-GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     sub_1804C7DC8 @ 0x1804C7DC8 (sub_1804C7DC8.c)
 *     ShouldAllowLibraryEditing @ 0x1804D66AC (ShouldAllowLibraryEditing.c)
 *     GetKnownFolderId @ 0x1804F4B80 (GetKnownFolderId.c)
 */

__int64 __fastcall CEnumLibrariesCommand::_EnsureCommandDPA(CEnumLibrariesCommand *this)
{
  HRESULT v2; // ebx
  HDPA v3; // rax
  bool v4; // r15
  unsigned int v5; // r12d
  HRESULT v6; // eax
  bool v7; // di
  struct IShellItem *v9; // [rsp+48h] [rbp-38h] BYREF
  BOOL v10[2]; // [rsp+50h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-20h] BYREF

  if ( !*((_QWORD *)this + 2) )
  {
    v3 = g_pfn_DPA_Create(10);
    *((_QWORD *)this + 2) = v3;
    if ( !v3 )
      return (unsigned int)-2147024882;
    *(_QWORD *)SecuritySet = 0LL;
    v2 = SHGetKnownFolderItem(
           &FOLDERID_UsersLibraries,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)SecuritySet);
    if ( v2 >= 0 )
    {
      *(_QWORD *)v10 = 0LL;
      v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, BOOL *))(**(_QWORD **)SecuritySet + 24LL))(
             *(_QWORD *)SecuritySet,
             0LL,
             &BHID_EnumItems,
             &GUID_70629033_e363_4a28_a567_0db78006e6d7,
             v10);
      if ( v2 >= 0 )
      {
        v4 = 0;
        v5 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v4 )
              goto LABEL_20;
            v9 = 0LL;
            v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IShellItem **))(**(_QWORD **)v10 + 24LL))(
                   *(_QWORD *)v10,
                   1LL,
                   &v9);
            v2 = v6;
            if ( v6 )
            {
              if ( v6 == 1 )
              {
                v2 = sub_1804C7DC8(0LL);
                v4 = v2 >= 0;
              }
              goto LABEL_19;
            }
            v7 = (int)GetKnownFolderId(v9, v12) >= 0;
            if ( (unsigned int)ShouldAllowLibraryEditing(v9) )
              break;
LABEL_19:
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9);
            if ( v2 < 0 )
              goto LABEL_20;
          }
          if ( v7 || v5 < 0x2D )
          {
            v2 = sub_1804C7DC8(v9);
            if ( v2 >= 0 && !v7 )
              ++v5;
            goto LABEL_19;
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9);
        }
      }
LABEL_20:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v10);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(SecuritySet);
    return (unsigned int)v2;
  }
  return 0;
}
