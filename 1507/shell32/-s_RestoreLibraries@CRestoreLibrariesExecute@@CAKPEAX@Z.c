/*
 * XREFs of ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x1802A1B10
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_OnUserProfileReset@@YAXXZ @ 0x1802A17E0 (-_OnUserProfileReset@@YAXXZ.c)
 *     ?s_RestoreKnownLibrary@CRestoreLibrariesExecute@@CAXAEBU_GUID@@PEAUIKnownFolder@@PEBG2@Z @ 0x1802A1A18 (-s_RestoreKnownLibrary@CRestoreLibrariesExecute@@CAXAEBU_GUID@@PEAUIKnownFolder@@PEBG2@Z.c)
 *     ?IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z @ 0x18043496C (-IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z.c)
 */

__int64 __fastcall CRestoreLibrariesExecute::s_RestoreLibraries(LPVOID a1)
{
  unsigned int i; // r14d
  __int64 v2; // r15
  const WCHAR *ExtensionW; // rax
  char v4; // si
  int v5; // eax
  struct IKnownFolder *v7; // [rsp+38h] [rbp-89h] BYREF
  LPCWSTR lpFileName; // [rsp+40h] [rbp-81h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-71h] BYREF
  LPCWSTR pszPath; // [rsp+58h] [rbp-69h] BYREF
  __int64 v12; // [rsp+60h] [rbp-61h] BYREF
  BOOL ppv[2]; // [rsp+68h] [rbp-59h] BYREF
  LPCVOID dwItem1; // [rsp+70h] [rbp-51h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp-49h] BYREF
  BOOL v16[2]; // [rsp+80h] [rbp-41h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+88h] [rbp-39h] BYREF
  unsigned int v18; // [rsp+F8h] [rbp+37h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_UserLibrary_RestoreLibrariesThread_Start);
  if ( CoCreateInstance(
         &CLSID_KnownFolderManager,
         0LL,
         1u,
         &GUID_8be2d872_86aa_4d47_b776_32cca40c7018,
         (LPVOID *)SecuritySet) >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, const GUID *, __int64 *))(**(_QWORD **)SecuritySet + 48LL))(
           *(_QWORD *)SecuritySet,
           &FOLDERID_Libraries,
           &v12) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, LPCVOID *))(*(_QWORD *)v12 + 64LL))(v12, 0x8000LL, &dwItem1) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, LPVOID *, unsigned int *))(**(_QWORD **)SecuritySet + 40LL))(
               *(_QWORD *)SecuritySet,
               &pv,
               &v18) >= 0 )
        {
          for ( i = 0; i < v18; ++i )
          {
            v2 = 16LL * i;
            if ( (*(int (__fastcall **)(_QWORD, char *, struct IKnownFolder **))(**(_QWORD **)SecuritySet + 48LL))(
                   *(_QWORD *)SecuritySet,
                   (char *)pv + v2,
                   &v7) >= 0 )
            {
              if ( IsUnderKnownFolder(1, &FOLDERID_Libraries, v7)
                && ((int (__fastcall *)(struct IKnownFolder *, __int64, LPCWSTR *))v7->lpVtbl->GetPath)(
                     v7,
                     0x4000LL,
                     &lpFileName) >= 0 )
              {
                if ( ((int (__fastcall *)(struct IKnownFolder *, __int64, LPCWSTR *))v7->lpVtbl->GetPath)(
                       v7,
                       17408LL,
                       &pszPath) >= 0 )
                {
                  ExtensionW = PathFindExtensionW(pszPath);
                  if ( ExtensionW && !StrCmpICW(ExtensionW, L".library-ms") )
                  {
                    if ( !PathFileExistsW(lpFileName) )
                      goto LABEL_21;
                    v4 = 0;
                    if ( SHGetKnownFolderItem(
                           (const KNOWNFOLDERID *const)((char *)pv + v2),
                           KF_FLAG_DONT_VERIFY,
                           0LL,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)ppv) >= 0 )
                    {
                      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, BOOL *))(**(_QWORD **)ppv + 24LL))(
                             *(_QWORD *)ppv,
                             0LL,
                             &BHID_SFObject,
                             &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                             v16);
                      if ( v5 < 0 )
                      {
                        if ( v5 == -2147024885 )
                        {
                          DeleteFileW(lpFileName);
                          v4 = 1;
                        }
                      }
                      else
                      {
                        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
                      }
                      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 16LL))(*(_QWORD *)ppv);
                      if ( v4 )
LABEL_21:
                        CRestoreLibrariesExecute::s_RestoreKnownLibrary(
                          (KNOWNFOLDERID *)((char *)pv + v2),
                          v7,
                          (WCHAR *)lpFileName,
                          pszPath);
                    }
                  }
                  CoTaskMemFree((LPVOID)pszPath);
                }
                CoTaskMemFree((LPVOID)lpFileName);
              }
              ((void (__fastcall *)(struct IKnownFolder *))v7->lpVtbl->Release)(v7);
            }
          }
          CoTaskMemFree(pv);
        }
        CopyDefaultLibrariesFromGroupPolicy(0LL);
        SHChangeNotify(4096, 0, dwItem1, 0LL);
        CoTaskMemFree((LPVOID)dwItem1);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  _OnUserProfileReset();
  if ( SHGetKnownFolderIDList(&FOLDERID_UsersLibraries, 0, 0LL, &ppidl) >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpIDList = ppidl;
    pExecInfo.fMask = 12;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(ppidl);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_UserLibrary_RestoreLibrariesThread_Stop);
  return 0LL;
}
