/*
 * XREFs of ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x180370630
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_OnUserProfileReset@@YAXXZ @ 0x1803702A8 (-_OnUserProfileReset@@YAXXZ.c)
 *     ?s_RestoreKnownLibrary@CRestoreLibrariesExecute@@CAXAEBU_GUID@@PEAUIKnownFolder@@PEBG2@Z @ 0x180370508 (-s_RestoreKnownLibrary@CRestoreLibrariesExecute@@CAXAEBU_GUID@@PEAUIKnownFolder@@PEBG2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRestoreLibrariesExecute::s_RestoreLibraries(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int i; // ebx
  __int64 v4; // rsi
  const WCHAR *ExtensionW; // rax
  char v6; // di
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  struct IKnownFolder *v11; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR lpFileName; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR pszPath; // [rsp+50h] [rbp-B0h] BYREF
  void *v16; // [rsp+58h] [rbp-A8h] BYREF
  LPCVOID dwItem1; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-90h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v21; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v22[2]; // [rsp+F8h] [rbp-8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_UserLibrary_RestoreLibrariesThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv) >= 0 )
  {
    v18 = 0LL;
    if ( (*(int (__fastcall **)(LPVOID, const GUID *, __int64 *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           &FOLDERID_Libraries,
           &v18) >= 0 )
    {
      dwItem1 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCVOID *))(*(_QWORD *)v18 + 64LL))(v18, 0x8000LL, &dwItem1) >= 0 )
      {
        v21 = 0;
        pv = 0LL;
        if ( (*(int (__fastcall **)(LPVOID, LPVOID *, unsigned int *))(*(_QWORD *)ppv + 40LL))(ppv, &pv, &v21) >= 0 )
        {
          for ( i = 0; i < v21; ++i )
          {
            v11 = 0LL;
            v4 = 16LL * i;
            if ( (*(int (__fastcall **)(LPVOID, char *, struct IKnownFolder **))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   (char *)pv + v4,
                   &v11) >= 0 )
            {
              if ( IsUnderKnownFolder(1, &FOLDERID_Libraries, v11) )
              {
                lpFileName = 0LL;
                if ( ((int (__fastcall *)(struct IKnownFolder *, __int64, LPCWSTR *))v11->lpVtbl->GetPath)(
                       v11,
                       0x4000LL,
                       &lpFileName) >= 0 )
                {
                  pszPath = 0LL;
                  if ( ((int (__fastcall *)(struct IKnownFolder *, __int64, LPCWSTR *))v11->lpVtbl->GetPath)(
                         v11,
                         17408LL,
                         &pszPath) >= 0 )
                  {
                    ExtensionW = PathFindExtensionW(pszPath);
                    if ( ExtensionW && !StrCmpICW(ExtensionW, L".library-ms") )
                    {
                      if ( !PathFileExistsW(lpFileName) )
                        goto LABEL_21;
                      v16 = 0LL;
                      if ( SHGetKnownFolderItem(
                             (const KNOWNFOLDERID *const)((char *)pv + v4),
                             KF_FLAG_DONT_VERIFY,
                             0LL,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v16) >= 0 )
                      {
                        v22[0] = 0LL;
                        v6 = 0;
                        v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, _QWORD *))(*(_QWORD *)v16 + 24LL))(
                               v16,
                               0LL,
                               &BHID_SFObject,
                               &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                               v22);
                        if ( v7 < 0 )
                        {
                          if ( v7 == -2147024885 )
                          {
                            DeleteFileW(lpFileName);
                            v6 = 1;
                          }
                        }
                        else
                        {
                          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22[0] + 16LL))(v22[0]);
                        }
                        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
                        if ( v6 )
LABEL_21:
                          CRestoreLibrariesExecute::s_RestoreKnownLibrary(
                            (KNOWNFOLDERID *)((char *)pv + v4),
                            v11,
                            (WCHAR *)lpFileName,
                            pszPath);
                      }
                    }
                    CoTaskMemFree((LPVOID)pszPath);
                  }
                  CoTaskMemFree((LPVOID)lpFileName);
                }
              }
              ((void (__fastcall *)(struct IKnownFolder *))v11->lpVtbl->Release)(v11);
            }
          }
          CoTaskMemFree(pv);
        }
        CopyDefaultLibrariesFromGroupPolicy(0LL);
        SHChangeNotify(4096, 0, dwItem1, 0LL);
        ILFree((LPITEMIDLIST)dwItem1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  _OnUserProfileReset();
  ppidl = 0LL;
  if ( SHGetKnownFolderIDList(&FOLDERID_UsersLibraries, 0, 0LL, &ppidl) >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpIDList = ppidl;
    pExecInfo.fMask = 12;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
    ILFree(ppidl);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v8,
      &ShellTask_UserLibrary_RestoreLibrariesThread_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  return 0LL;
}
