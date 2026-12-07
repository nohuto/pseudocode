/*
 * XREFs of ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ
 * Callers:
 *     ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     s_CreateCIncludeInLibraryCommand
 *     ShouldAllowLibraryEditing
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEnumLibrariesCommand::_EnsureCommandDPA(CEnumLibrariesCommand *this)
{
  int CIncludeInLibraryCommand; // ebx
  HDPA v3; // rax
  char v4; // r14
  unsigned int v5; // r15d
  WCHAR *v6; // rdi
  int v7; // eax
  __int64 v8; // r8
  int KnownFolderId; // edi
  bool v10; // di
  bool v11; // zf
  unsigned int v12; // esi
  struct _DPA *v13; // rcx
  char *Ptr; // rax
  PCNZWCH lpString2; // [rsp+30h] [rbp-48h] BYREF
  struct IShellItem *v17; // [rsp+38h] [rbp-40h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  void *ppv; // [rsp+48h] [rbp-30h] BYREF
  PCNZWCH lpString1[2]; // [rsp+50h] [rbp-28h] BYREF

  if ( !*((_QWORD *)this + 2) )
  {
    v3 = DPA_Create(10);
    *((_QWORD *)this + 2) = v3;
    if ( !v3 )
    {
      return (unsigned int)-2147024882;
    }
    ppv = 0LL;
    CIncludeInLibraryCommand = SHGetKnownFolderItem(
                                 &FOLDERID_UsersLibraries,
                                 KF_FLAG_DEFAULT,
                                 0LL,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &ppv);
    if ( CIncludeInLibraryCommand >= 0 )
    {
      v18 = 0LL;
      CIncludeInLibraryCommand = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                                   ppv,
                                   0LL,
                                   &BHID_EnumItems,
                                   &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                                   &v18);
      if ( CIncludeInLibraryCommand >= 0 )
      {
        v4 = 0;
        v5 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v4 )
            {
              goto LABEL_37;
            }
            v17 = 0LL;
            v6 = 0LL;
            lpString2 = 0LL;
            v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct IShellItem **, _QWORD))(*(_QWORD *)v18 + 24LL))(
                   v18,
                   1LL,
                   &v17,
                   0LL);
            CIncludeInLibraryCommand = v7;
            if ( !v7 )
            {
              break;
            }
            if ( v7 == 1 )
            {
              CIncludeInLibraryCommand = s_CreateCIncludeInLibraryCommand(0LL, (CLibraryBaseRibbonCommand **)&lpString2);
              if ( CIncludeInLibraryCommand >= 0 )
              {
                v4 = 1;
                v6 = (WCHAR *)lpString2;
                goto LABEL_20;
              }
            }
            else if ( v7 >= 0 )
            {
              goto LABEL_20;
            }
LABEL_36:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
            if ( CIncludeInLibraryCommand < 0 )
            {
              goto LABEL_37;
            }
          }
          *(_OWORD *)lpString1 = 0LL;
          KnownFolderId = GetKnownFolderId(v17, (struct _GUID *)lpString1, v8);
          if ( !ShouldAllowLibraryEditing(v17) )
          {
            goto LABEL_36;
          }
          v10 = KnownFolderId >= 0;
          if ( v10 || v5 < 0x2D )
          {
            CIncludeInLibraryCommand = s_CreateCIncludeInLibraryCommand(
                                         (__int64)v17,
                                         (CLibraryBaseRibbonCommand **)&lpString2);
            if ( CIncludeInLibraryCommand >= 0 )
            {
              v11 = !v10;
              v6 = (WCHAR *)lpString2;
              if ( v11 )
              {
                ++v5;
              }
LABEL_20:
              if ( v6 )
              {
                if ( v4 )
                {
                  CIncludeInLibraryCommand = 0;
                  if ( DPA_InsertPtr(*((HDPA *)this + 2), 0x7FFFFFFF, v6) == -1 )
                  {
                    CIncludeInLibraryCommand = -2147024882;
                  }
                }
                else
                {
                  lpString1[0] = 0LL;
                  CIncludeInLibraryCommand = CIncludeInLibraryCommand::GetTitle(
                                               (CIncludeInLibraryCommand *)(v6 + 8),
                                               0LL,
                                               (unsigned __int16 **)lpString1);
                  if ( CIncludeInLibraryCommand >= 0 )
                  {
                    v12 = 0;
                    while ( CIncludeInLibraryCommand >= 0 )
                    {
                      v13 = (struct _DPA *)*((_QWORD *)this + 2);
                      if ( !v13 || v12 >= *(_DWORD *)v13 )
                      {
                        goto LABEL_31;
                      }
                      lpString2 = 0LL;
                      Ptr = (char *)DPA_GetPtr(v13, v12);
                      CIncludeInLibraryCommand = CIncludeInLibraryCommand::GetTitle(
                                                   (CIncludeInLibraryCommand *)(Ptr + 16),
                                                   0LL,
                                                   (unsigned __int16 **)&lpString2);
                      if ( CIncludeInLibraryCommand >= 0 )
                      {
                        if ( CompareStringW(0x400u, 9u, lpString1[0], -1, lpString2, -1) == 1 )
                        {
                          CoTaskMemFree((LPVOID)lpString2);
LABEL_31:
                          CIncludeInLibraryCommand = 0;
                          if ( DPA_InsertPtr(*((HDPA *)this + 2), v12, v6) == -1 )
                          {
                            CIncludeInLibraryCommand = -2147024882;
                          }
                          break;
                        }
                        ++v12;
                        CoTaskMemFree((LPVOID)lpString2);
                      }
                    }
                    CoTaskMemFree((LPVOID)lpString1[0]);
                  }
                }
              }
              goto LABEL_36;
            }
            goto LABEL_36;
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
        }
      }
LABEL_37:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    return (unsigned int)CIncludeInLibraryCommand;
  }
  return 0;
}
