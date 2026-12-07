/*
 * XREFs of ?ConsolidateNewMenuExtensions@@YAJXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e7af784b313fcd3170c4661954e19ab___::Run
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SetEvent_scope_exit@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=9
__int64 ConsolidateNewMenuExtensions(void)
{
  unsigned __int64 v0; // r14
  wil::details *v1; // rdi
  wil::details *v2; // rax
  __int64 v3; // rdx
  wil::details *v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  signed int LastErrorFailHr; // eax
  unsigned int v8; // ebx
  wil::details *v9; // rsi
  wil::details *v10; // rax
  __int64 v11; // rdx
  wil::details *v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  signed int v15; // eax
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // r15
  unsigned __int64 v19; // r13
  DWORD i; // r12d
  int k; // ebx
  int v22; // eax
  int ValueW; // eax
  bool v24; // zf
  WCHAR v25; // cx
  LSTATUS v26; // eax
  bool v27; // zf
  int v28; // ebx
  LSTATUS v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  LSTATUS v32; // eax
  HKEY v33; // rcx
  unsigned __int64 m; // rbx
  HRESULT StringW; // eax
  int RoomAt; // eax
  int v37; // eax
  HKEY v38; // r15
  char *v39; // r12
  int v40; // ebx
  __int64 v41; // rdx
  void *v42; // rcx
  void *v43; // rdx
  void *v44; // rdx
  unsigned __int64 j; // rbx
  wil::details *v47; // rbx
  void *v48; // rdx
  int v49; // eax
  unsigned int v50; // r14d
  HKEY *v51; // rax
  unsigned int v52; // eax
  void *v53; // rdx
  void *v54; // rdx
  const BYTE *v55; // rcx
  void *v56; // r14
  unsigned int v57; // eax
  void *v58; // rdx
  void *v59; // rdx
  const WCHAR *v60; // rdi
  __int64 v61; // rsi
  _QWORD *v62; // rax
  __int64 v63; // rdx
  void *v64; // rdx
  wil::details *v65; // [rsp+50h] [rbp-B0h] BYREF
  wil::details *v66; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v67; // [rsp+60h] [rbp-A0h]
  wil::details *v68; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v70; // [rsp+78h] [rbp-88h]
  __int64 v71; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v72; // [rsp+88h] [rbp-78h]
  __int64 v73; // [rsp+90h] [rbp-70h]
  __int64 v74; // [rsp+98h] [rbp-68h]
  HKEY hKey; // [rsp+A0h] [rbp-60h] BYREF
  HKEY v76; // [rsp+A8h] [rbp-58h] BYREF
  HKEY v77; // [rsp+B0h] [rbp-50h] BYREF
  HKEY phkResult; // [rsp+B8h] [rbp-48h] BYREF
  HKEY v79; // [rsp+C0h] [rbp-40h] BYREF
  DWORD pcchOut[2]; // [rsp+C8h] [rbp-38h] BYREF
  DWORD v81; // [rsp+D0h] [rbp-30h] BYREF
  DWORD Type; // [rsp+D4h] [rbp-2Ch] BYREF
  HKEY v83; // [rsp+D8h] [rbp-28h] BYREF
  DWORD dwDisposition; // [rsp+E0h] [rbp-20h] BYREF
  BYTE Data[4]; // [rsp+E8h] [rbp-18h] BYREF
  int v86; // [rsp+ECh] [rbp-14h]
  WCHAR pszAssoc[64]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR SubKey[64]; // [rsp+170h] [rbp+70h] BYREF
  _WORD pvData[40]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR Name[256]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]

  v0 = 0LL;
  v1 = 0LL;
  v68 = 0LL;
  v2 = (wil::details *)OpenMutexW(0x100001u, 0, L"ShellNewConsolidationMutex64");
  if ( v2 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v68,
      v2);
    v1 = v68;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4, v3, v5, v6);
    v8 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        825LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      goto LABEL_78;
    }
  }
  v9 = 0LL;
  v65 = 0LL;
  v10 = (wil::details *)OpenEventW(0x100002u, 0, L"ShellNewConsolidationEvent64");
  if ( v10 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v65,
      v10);
    v9 = v65;
  }
  else
  {
    v15 = wil::details::GetLastErrorFailHr(v12, v11, v13, v14);
    v8 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        827LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_77;
    }
  }
  _SetEvent_scope_exit___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_XZ(
    &v65,
    &v66,
    v16,
    v17);
  v18 = 0LL;
  v71 = 0LL;
  v19 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  pv = 0LL;
  v70 = 0LL;
  for ( i = 0; ; ++i )
  {
    v67 = i;
    if ( RegEnumKeyW(HKEY_CLASSES_ROOT, i, Name, 0xFFu) )
    {
      for ( j = 0LL; j < v19; ++j )
      {
        v49 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)&pv, *(const unsigned __int16 **)(v18 + 8 * j));
        v50 = v49;
        if ( v49 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            863LL,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v49);
          goto LABEL_99;
        }
      }
      _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
        (HANDLE *)&v68,
        &hKey);
      v47 = (wil::details *)hKey;
      if ( hKey )
      {
        SHDeleteKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew");
        v83 = 0LL;
        dwDisposition = 0;
        v51 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v83);
        v52 = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
                0,
                0LL,
                0,
                0x20006u,
                0LL,
                v51,
                &dwDisposition);
        if ( v52 )
        {
          v50 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  877LL,
                  (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                  (const char *)v52);
          if ( v83 )
          {
            RegCloseKey(v83);
          }
          wil::details::ReleaseMutex(v47, v53);
LABEL_99:
          CoTaskMemFree(pv);
          CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v71);
          if ( v66 )
          {
            wil::details::SetEvent(v66, v54);
          }
          if ( v9 )
          {
            wil::details::CloseHandle(v9, v54);
          }
          if ( v1 )
          {
            wil::details::CloseHandle(v1, v54);
          }
          return v50;
        }
        if ( dwDisposition == 1 )
        {
          v55 = (const BYTE *)&pszStart;
          v56 = pv;
          if ( pv )
          {
            v55 = (const BYTE *)pv;
          }
          v57 = RegSetValueExW(v83, L"Classes", 0, 7u, v55, 2 * v70 + 2);
          if ( v57 )
          {
            v63 = 883LL;
          }
          else
          {
            *(_DWORD *)Data = 8;
            v86 = 393216;
            v57 = RegSetValueExW(v83, L"~reserved~", 0, 3u, Data, 8u);
            if ( !v57 )
            {
              if ( v83 )
              {
                RegCloseKey(v83);
              }
              wil::details::ReleaseMutex(v47, v58);
              CoTaskMemFree(v56);
              CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v71);
              if ( v66 )
              {
                wil::details::SetEvent(v66, v59);
              }
              if ( v9 )
              {
                wil::details::CloseHandle(v9, v59);
              }
              if ( v1 )
              {
                wil::details::CloseHandle(v1, v59);
              }
              return 0LL;
            }
            v63 = 887LL;
          }
          v8 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 v63,
                 (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                 (const char *)v57);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v83);
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
            (wil::details **)&hKey,
            v64);
          v42 = v56;
          goto LABEL_75;
        }
        v8 = -2147024713;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          880LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800700B7LL);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v83);
      }
      else
      {
        v8 = -2147023436;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          869LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800705B4LL);
      }
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        (wil::details **)&hKey,
        v48);
      v42 = pv;
      goto LABEL_75;
    }
    if ( Name[0] == 46 )
    {
      break;
    }
    for ( k = 0; ; k = 1 )
    {
      v22 = 0;
      if ( k )
      {
        break;
      }
      if ( !StrCmpICW(Name, L"Folder") )
      {
        v22 = 1;
        break;
      }
    }
    if ( v22 )
    {
      break;
    }
LABEL_13:
    ;
  }
  pcchOut[0] = 128;
  ValueW = RegGetValueW(HKEY_CLASSES_ROOT, Name, 0LL, 2u, 0LL, pszAssoc, pcchOut);
  v24 = ValueW == 0;
  if ( ValueW )
  {
    v25 = 0;
    pszAssoc[0] = 0;
    if ( ValueW <= 0 )
    {
      goto LABEL_19;
    }
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  else
  {
    v25 = pszAssoc[0];
  }
  v24 = ValueW == 0;
LABEL_19:
  if ( !v24 || !v25 )
  {
    goto LABEL_13;
  }
  StringCchPrintfW(SubKey, 0x40uLL, L"%s\\CLSID", pszAssoc);
  pcchOut[0] = 78;
  v26 = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, 0LL, pvData, pcchOut);
  v27 = v26 == 0;
  if ( !v26 )
  {
    goto LABEL_25;
  }
  pvData[0] = 0;
  if ( v26 > 0 )
  {
    v27 = 0;
  }
  if ( v27 )
  {
LABEL_25:
    StringCchPrintfW(SubKey, 0x40uLL, L"CLSID\\%s", pvData);
    v28 = 0;
    phkResult = 0LL;
    if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &phkResult) )
    {
      v76 = 0LL;
      if ( !RegOpenKeyExW(phkResult, L"ShellNew", 0, 0x20019u, &v76) )
      {
        v81 = 0;
        if ( (RegQueryValueExW(v76, L"FileName", 0LL, &v81, 0LL, 0LL) || v81 - 1 > 1)
          && (RegQueryValueExW(v76, L"Command", 0LL, &v81, 0LL, 0LL) || v81 - 1 > 1)
          && RegQueryValueExW(v76, L"Data", 0LL, 0LL, 0LL, 0LL)
          && RegQueryValueExW(v76, L"NullFile", 0LL, 0LL, 0LL, 0LL)
          && RegQueryValueExW(v76, L"Directory", 0LL, 0LL, 0LL, 0LL) )
        {
          RegCloseKey(v76);
        }
        else
        {
          v0 = (unsigned __int64)v76;
          v28 = 1;
        }
      }
      RegCloseKey(phkResult);
    }
    if ( v28 )
    {
      goto LABEL_41;
    }
  }
  v28 = 0;
  hKey = 0LL;
  v29 = RegOpenKeyExW(HKEY_CLASSES_ROOT, Name, 0, 0x20019u, &hKey);
  v31 = 0LL;
  if ( !v29 )
  {
    v79 = 0LL;
    v32 = RegOpenKeyExW(hKey, pszAssoc, 0, 0x20019u, &v79);
    v33 = hKey;
    if ( !v32 )
    {
      RegCloseKey(hKey);
      v33 = v79;
      hKey = v79;
    }
    v77 = 0LL;
    if ( !RegOpenKeyExW(v33, L"ShellNew", 0, 0x20019u, &v77) )
    {
      Type = 0;
      if ( (RegQueryValueExW(v77, L"FileName", 0LL, &Type, 0LL, 0LL) || Type - 1 > 1)
        && (RegQueryValueExW(v77, L"Command", 0LL, &Type, 0LL, 0LL) || Type - 1 > 1)
        && RegQueryValueExW(v77, L"Data", 0LL, 0LL, 0LL, 0LL)
        && RegQueryValueExW(v77, L"NullFile", 0LL, 0LL, 0LL, 0LL)
        && RegQueryValueExW(v77, L"Directory", 0LL, 0LL, 0LL, 0LL) )
      {
        RegCloseKey(v77);
      }
      else
      {
        v0 = (unsigned __int64)v77;
        v28 = 1;
      }
    }
    RegCloseKey(hKey);
  }
  if ( v28 )
  {
LABEL_41:
    pcchOut[0] = 64;
    StringW = AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0LL, SubKey, pcchOut);
    v31 = 0LL;
    if ( StringW < 0 )
    {
      v28 = 0;
    }
  }
  if ( v0 )
  {
    RegCloseKey((HKEY)v0);
  }
  v0 = 0LL;
  if ( !v28 )
  {
    goto LABEL_13;
  }
  if ( !Name[0] )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  for ( m = 0LL; m < v19; ++m )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(v18 + 8 * m), -1, Name, -1, 1) == 2 )
    {
      goto LABEL_13;
    }
  }
  *(_QWORD *)pcchOut = 0LL;
  RoomAt = _AllocString<CTCoAllocPolicy>(v31, v30, Name, pcchOut);
  v8 = RoomAt;
  if ( RoomAt >= 0 )
  {
    if ( v19 )
    {
      v37 = 0;
      v38 = 0LL;
      v0 = 0LL;
      v39 = (char *)(v19 - 1);
      v40 = 0;
      while ( v40 >= 0 )
      {
        v0 = ((unsigned __int64)v38 + (unsigned __int64)v39) >> 1;
        v37 = CompareStringOrdinal(*(LPCWCH *)(v71 + 8 * v0), -1, *(LPCWCH *)pcchOut, -1, 1) - 2;
        if ( v37 > 0 )
        {
          if ( (HKEY)((char *)v38 + (_QWORD)v39) >= (HKEY)2 )
          {
            v39 = (char *)(v0 - 1);
          }
          else
          {
            v40 = -2147319765;
          }
        }
        else
        {
          if ( v37 >= 0 )
          {
            if ( v0 )
            {
              v60 = *(const WCHAR **)pcchOut;
              v61 = v71;
              do
              {
                if ( CompareStringOrdinal(*(LPCWCH *)(v61 + 8 * v0 - 8), -1, v60, -1, 1) != 2 )
                {
                  break;
                }
                --v0;
              }
              while ( v0 );
              v1 = v68;
              v9 = v65;
            }
            goto LABEL_71;
          }
          v38 = (HKEY)(v0 + 1);
        }
        if ( v39 < (char *)v38 )
        {
          v40 = -2147319765;
        }
      }
      if ( v37 < 0 )
      {
        v0 = (unsigned __int64)v38;
      }
LABEL_71:
      i = v67;
    }
    RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
               &v71,
               v0);
    v8 = RoomAt;
    if ( RoomAt < 0 )
    {
      v41 = 851LL;
      goto LABEL_74;
    }
    v18 = v71;
    v62 = (_QWORD *)(v71 + 8 * v0);
    v0 = 0LL;
    if ( v62 )
    {
      *v62 = *(_QWORD *)pcchOut;
    }
    v19 = v72;
    goto LABEL_13;
  }
  v41 = 850LL;
LABEL_74:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v41,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)RoomAt);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)pcchOut);
  v42 = 0LL;
LABEL_75:
  CoTaskMemFree(v42);
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v71);
  if ( v66 )
  {
    wil::details::SetEvent(v66, v43);
  }
LABEL_77:
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v65,
    v43);
LABEL_78:
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v68,
    v44);
  return v8;
}
