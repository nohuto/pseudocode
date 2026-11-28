/*
 * XREFs of ?_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z @ 0x18013A668
 * Callers:
 *     ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138CE0 (-RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x180029C1C (--1CXMLDOMNode@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?EnterpriseCustomizationAllowed@@YA_NW4ENTERPRISE_CUSTOMIZATION_POLICY@@@Z @ 0x18013A978 (-EnterpriseCustomizationAllowed@@YA_NW4ENTERPRISE_CUSTOMIZATION_POLICY@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHRegGetFILETIME @ 0x180557FC8 (SHRegGetFILETIME.c)
 *     SHRegSetFILETIME @ 0x1805580C8 (SHRegSetFILETIME.c)
 *     ?ValidateXML@LauncherDataLayerPersistance@@YAJPEAGPEBG@Z @ 0x18059548C (-ValidateXML@LauncherDataLayerPersistance@@YAJPEAGPEBG@Z.c)
 *     ?_GetStartLayoutPolicy@@YAJPEAUHKEY__@@_NPEAPEAG@Z @ 0x1805990A0 (-_GetStartLayoutPolicy@@YAJPEAUHKEY__@@_NPEAPEAG@Z.c)
 *     ?xml@CXMLDOMNode@@QEAAPEAGXZ @ 0x180599884 (-xml@CXMLDOMNode@@QEAAPEAGXZ.c)
 *     ?CreateFromFile@CXMLDOMNode@@QEAAJPEBGAEBU_GUID@@@Z @ 0x1805DBA18 (-CreateFromFile@CXMLDOMNode@@QEAAJPEBGAEBU_GUID@@@Z.c)
 */

char __fastcall _DownloadLayoutFileByPolicyIfNecessary(char a1)
{
  char v2; // r15
  bool v3; // dl
  int StartLayoutPolicy; // eax
  bool v5; // dl
  int v6; // eax
  int v7; // ebx
  signed int Error; // eax
  int v9; // eax
  const OLECHAR *v10; // rax
  LauncherDataLayerPersistance *v11; // rax
  unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // r8
  OLECHAR *v14; // rdi
  int v15; // eax
  HRESULT Instance; // eax
  int v17; // eax
  __int64 v18; // rcx
  int ppv; // [rsp+28h] [rbp-39h]
  int ppva; // [rsp+28h] [rbp-39h]
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-29h] BYREF
  LPCWSTR lpFileName; // [rsp+40h] [rbp-21h] BYREF
  __int64 v24; // [rsp+48h] [rbp-19h]
  __int64 v25; // [rsp+50h] [rbp-11h]
  FILETIME FileTime1; // [rsp+58h] [rbp-9h] BYREF
  __int128 v27; // [rsp+60h] [rbp-1h] BYREF
  __int64 v28; // [rsp+70h] [rbp+Fh]
  _BYTE FileInformation[20]; // [rsp+78h] [rbp+17h] BYREF
  FILETIME FileTime2; // [rsp+8Ch] [rbp+2Bh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v2 = 0;
  if ( (unsigned __int8)EnterpriseCustomizationAllowed() && (unsigned int)SHWindowsPolicy(&POLID_LockedStartLayout) )
  {
    lpFileName = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
    v24 = -1LL;
    v25 = -1LL;
    StartLayoutPolicy = _GetStartLayoutPolicy(HKEY_CURRENT_USER, v3, (unsigned __int16 **)&lpFileName);
    if ( StartLayoutPolicy >= 0 )
      goto LABEL_10;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x185,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)StartLayoutPolicy,
      ppv);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
    v24 = -1LL;
    v25 = -1LL;
    v6 = _GetStartLayoutPolicy(HKEY_LOCAL_MACHINE, v5, (unsigned __int16 **)&lpFileName);
    v7 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x188,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v6,
        ppv);
    if ( v7 >= 0 )
    {
LABEL_10:
      if ( GetFileAttributesExW(lpFileName, GetFileExInfoStandard, FileInformation) )
        goto LABEL_11;
      Error = ResultFromKnownLastError();
      v7 = Error;
      if ( Error < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x18F,
          (unsigned int)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)Error,
          ppv);
      if ( v7 >= 0 )
      {
LABEL_11:
        SHRegGetFILETIME(
          -2147483647LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
          L"LockedLayoutLastModified",
          &FileTime1);
        if ( CompareFileTime(&FileTime1, &FileTime2) )
        {
          v28 = 0LL;
          v27 = 0LL;
          v9 = CXMLDOMNode::CreateFromFile((CXMLDOMNode *)&v27, lpFileName, &CLSID_DOMDocument);
          v7 = v9;
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x199,
              (unsigned int)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)v9,
              ppv);
          if ( v7 >= 0 )
          {
            v10 = CXMLDOMNode::xml((CXMLDOMNode *)&v27);
            v11 = (LauncherDataLayerPersistance *)SysAllocString(v10);
            v14 = (OLECHAR *)v11;
            if ( v11 )
            {
              v15 = LauncherDataLayerPersistance::ValidateXML(v11, v12, v13);
              v7 = v15;
              if ( v15 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x1A0,
                  (unsigned int)"shell\\shell32\\appresolver.cpp",
                  (const char *)(unsigned int)v15,
                  ppv);
              if ( v7 >= 0 )
              {
                *(_QWORD *)SecuritySet = 0LL;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
                Instance = CoCreateInstance(
                             &CLSID_PersistAppItemsState,
                             0LL,
                             3u,
                             &GUID_bf89fe66_c098_4aab_9a82_399db1e566c5,
                             (LPVOID *)SecuritySet);
                v7 = Instance;
                if ( Instance < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x1A4,
                    (unsigned int)"shell\\shell32\\appresolver.cpp",
                    (const char *)(unsigned int)Instance,
                    ppva);
                if ( v7 >= 0 )
                {
                  v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, OLECHAR *))(**(_QWORD **)SecuritySet + 32LL))(
                          *(_QWORD *)SecuritySet,
                          2 - (unsigned int)(a1 != 0),
                          v14);
                  v7 = v17;
                  if ( v17 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x1A7,
                      (unsigned int)"shell\\shell32\\appresolver.cpp",
                      (const char *)(unsigned int)v17,
                      ppva);
                  if ( v7 >= 0 )
                    SHRegSetFILETIME(
                      v18,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
                      L"LockedLayoutLastModified",
                      &FileTime2);
                }
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
              }
            }
            else
            {
              v7 = -2147467259;
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x19D,
                (unsigned int)"shell\\shell32\\appresolver.cpp",
                (const char *)0x80004005LL,
                ppv);
            }
            SysFreeString(v14);
          }
          CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)&v27);
        }
        else
        {
          v7 = -2147467260;
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
    if ( v7 >= 0 )
      return 1;
  }
  return v2;
}
