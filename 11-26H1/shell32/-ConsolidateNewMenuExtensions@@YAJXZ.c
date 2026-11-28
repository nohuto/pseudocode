/*
 * XREFs of ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x18004ACD4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e7af784b313fcd3170c4661954e19ab___::Run @ 0x1804EDDF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3e7af784b313fcd3170c4661954e19ab___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18004ACB4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x18004B94C (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18004B9B8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18004BBA4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18004BF88 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004C2CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004C4C0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18004C4F0 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ??1?$CSimplePointerArray@UAssociationFileElement@@V?$CTPolicyCoTaskMem@UAssociationFileElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationFileElement@@@@@@QEAA@XZ @ 0x18004C520 (--1-$CSimplePointerArray@UAssociationFileElement@@V-$CTPolicyCoTaskMem@UAssociationFileElement@@.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800694B0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134AD8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x1801AE0FC (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180224B54 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?SetEvent_scope_exit@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18022A6BC (-SetEvent_scope_exit@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandl.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18023068C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180231220 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=9
__int64 ConsolidateNewMenuExtensions(void)
{
  unsigned __int64 v0; // r14
  wil::details *v1; // rdi
  HANDLE v2; // rax
  wil::details *v3; // rcx
  int LastErrorFailHr; // eax
  unsigned int v5; // ebx
  wil::details *v6; // rsi
  HANDLE v7; // rax
  wil::details *v8; // rcx
  int v9; // eax
  __int64 v10; // r15
  unsigned __int64 v11; // r13
  DWORD i; // r12d
  int k; // ebx
  int v14; // eax
  int ValueW; // eax
  bool v16; // zf
  WCHAR v17; // cx
  LSTATUS v18; // eax
  bool v19; // zf
  int v20; // ebx
  LSTATUS v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  LSTATUS v24; // eax
  HKEY v25; // rcx
  unsigned __int64 m; // rbx
  HRESULT StringW; // eax
  int RoomAt; // eax
  int v29; // eax
  HKEY v30; // r15
  char *v31; // r12
  int v32; // ebx
  __int64 v33; // rdx
  void *v34; // rcx
  void *v35; // rdx
  void *v36; // rdx
  unsigned __int64 j; // rbx
  wil::details *v39; // rbx
  int v40; // eax
  unsigned int v41; // r14d
  HKEY *v42; // rax
  unsigned int v43; // eax
  void *v44; // rdx
  void *v45; // rdx
  const BYTE *v46; // rcx
  void *v47; // r14
  unsigned int v48; // eax
  void *v49; // rdx
  void *v50; // rdx
  const WCHAR *v51; // rdi
  __int64 v52; // rsi
  _QWORD *v53; // rax
  __int64 v54; // rdx
  unsigned int pdwType; // [rsp+20h] [rbp-E0h]
  unsigned int pdwTypea; // [rsp+20h] [rbp-E0h]
  wil::details *v57; // [rsp+50h] [rbp-B0h] BYREF
  wil::details *v58; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v59; // [rsp+60h] [rbp-A0h]
  wil::details *v60; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v62; // [rsp+78h] [rbp-88h]
  __int64 v63; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v64; // [rsp+88h] [rbp-78h]
  __int64 v65; // [rsp+90h] [rbp-70h]
  __int64 v66; // [rsp+98h] [rbp-68h]
  HKEY hKey; // [rsp+A0h] [rbp-60h] BYREF
  HKEY v68; // [rsp+A8h] [rbp-58h] BYREF
  HKEY v69; // [rsp+B0h] [rbp-50h] BYREF
  HKEY phkResult; // [rsp+B8h] [rbp-48h] BYREF
  HKEY v71; // [rsp+C0h] [rbp-40h] BYREF
  DWORD pcchOut[2]; // [rsp+C8h] [rbp-38h] BYREF
  DWORD v73; // [rsp+D0h] [rbp-30h] BYREF
  DWORD Type; // [rsp+D4h] [rbp-2Ch] BYREF
  HKEY v75; // [rsp+D8h] [rbp-28h] BYREF
  DWORD dwDisposition; // [rsp+E0h] [rbp-20h] BYREF
  BYTE Data[4]; // [rsp+E8h] [rbp-18h] BYREF
  int v78; // [rsp+ECh] [rbp-14h]
  WCHAR pszAssoc[64]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR SubKey[64]; // [rsp+170h] [rbp+70h] BYREF
  _WORD pvData[40]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR Name[256]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]

  v0 = 0LL;
  v1 = 0LL;
  v60 = 0LL;
  v2 = OpenMutexW(0x100001u, 0, L"ShellNewConsolidationMutex64");
  if ( v2 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v60,
      v2);
    v1 = v60;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v3);
    v5 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x339,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      goto LABEL_78;
    }
  }
  v6 = 0LL;
  v57 = 0LL;
  v7 = OpenEventW(0x100002u, 0, L"ShellNewConsolidationEvent64");
  if ( v7 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v57,
      v7);
    v6 = v57;
  }
  else
  {
    v9 = wil::details::GetLastErrorFailHr(v8);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33B,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_77;
    }
  }
  _SetEvent_scope_exit___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_XZ(
    &v57,
    &v58);
  v10 = 0LL;
  v63 = 0LL;
  v11 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  pv = 0LL;
  v62 = 0LL;
  for ( i = 0; ; ++i )
  {
    v59 = i;
    if ( RegEnumKeyW(HKEY_CLASSES_ROOT, i, Name, 0xFFu) )
    {
      for ( j = 0LL; j < v11; ++j )
      {
        v40 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)&pv, *(const unsigned __int16 **)(v10 + 8 * j));
        v41 = v40;
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x35F,
            (int)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v40);
          goto LABEL_99;
        }
      }
      _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
        &v60,
        &hKey);
      v39 = (wil::details *)hKey;
      if ( hKey )
      {
        SHDeleteKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew");
        v75 = 0LL;
        dwDisposition = 0;
        v42 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v75);
        v43 = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
                0,
                0LL,
                0,
                0x20006u,
                0LL,
                v42,
                &dwDisposition);
        if ( v43 )
        {
          v41 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x36D,
                  (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
                  (const char *)v43,
                  pdwType);
          if ( v75 )
            RegCloseKey(v75);
          wil::details::ReleaseMutex(v39, v44);
LABEL_99:
          CoTaskMemFree(pv);
          CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v63);
          if ( v58 )
            wil::details::SetEvent(v58, v45);
          if ( v6 )
            wil::details::CloseHandle(v6, v45);
          if ( v1 )
            wil::details::CloseHandle(v1, v45);
          return v41;
        }
        if ( dwDisposition == 1 )
        {
          v46 = (const BYTE *)&pszStart;
          v47 = pv;
          if ( pv )
            v46 = (const BYTE *)pv;
          v48 = RegSetValueExW(v75, L"Classes", 0, 7u, v46, 2 * v62 + 2);
          if ( v48 )
          {
            v54 = 883LL;
          }
          else
          {
            *(_DWORD *)Data = 8;
            v78 = 393216;
            v48 = RegSetValueExW(v75, L"~reserved~", 0, 3u, Data, 8u);
            if ( !v48 )
            {
              if ( v75 )
                RegCloseKey(v75);
              wil::details::ReleaseMutex(v39, v49);
              CoTaskMemFree(v47);
              CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v63);
              if ( v58 )
                wil::details::SetEvent(v58, v50);
              if ( v6 )
                wil::details::CloseHandle(v6, v50);
              if ( v1 )
                wil::details::CloseHandle(v1, v50);
              return 0LL;
            }
            v54 = 887LL;
          }
          v5 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v54,
                 (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
                 (const char *)v48,
                 pdwTypea);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v75);
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&hKey);
          v34 = v47;
          goto LABEL_75;
        }
        v5 = -2147024713;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x370,
          (int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800700B7LL);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v75);
      }
      else
      {
        v5 = -2147023436;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x365,
          (int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800705B4LL);
      }
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&hKey);
      v34 = pv;
      goto LABEL_75;
    }
    if ( Name[0] == 46 )
      break;
    for ( k = 0; ; k = 1 )
    {
      v14 = 0;
      if ( k )
        break;
      if ( !StrCmpICW(Name, L"Folder") )
      {
        v14 = 1;
        break;
      }
    }
    if ( v14 )
      break;
LABEL_13:
    ;
  }
  pcchOut[0] = 128;
  ValueW = RegGetValueW(HKEY_CLASSES_ROOT, Name, 0LL, 2u, 0LL, pszAssoc, pcchOut);
  v16 = ValueW == 0;
  if ( ValueW )
  {
    v17 = 0;
    pszAssoc[0] = 0;
    if ( ValueW <= 0 )
      goto LABEL_19;
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  else
  {
    v17 = pszAssoc[0];
  }
  v16 = ValueW == 0;
LABEL_19:
  if ( !v16 || !v17 )
    goto LABEL_13;
  StringCchPrintfW(SubKey, 0x40uLL, L"%s\\CLSID", pszAssoc);
  pcchOut[0] = 78;
  v18 = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, 0LL, pvData, pcchOut);
  v19 = v18 == 0;
  if ( !v18 )
    goto LABEL_25;
  pvData[0] = 0;
  if ( v18 > 0 )
    v19 = 0;
  if ( v19 )
  {
LABEL_25:
    StringCchPrintfW(SubKey, 0x40uLL, L"CLSID\\%s", pvData);
    v20 = 0;
    phkResult = 0LL;
    if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &phkResult) )
    {
      v68 = 0LL;
      if ( !RegOpenKeyExW(phkResult, L"ShellNew", 0, 0x20019u, &v68) )
      {
        v73 = 0;
        if ( (RegQueryValueExW(v68, L"FileName", 0LL, &v73, 0LL, 0LL) || v73 - 1 > 1)
          && (RegQueryValueExW(v68, L"Command", 0LL, &v73, 0LL, 0LL) || v73 - 1 > 1)
          && RegQueryValueExW(v68, L"Data", 0LL, 0LL, 0LL, 0LL)
          && RegQueryValueExW(v68, L"NullFile", 0LL, 0LL, 0LL, 0LL)
          && RegQueryValueExW(v68, L"Directory", 0LL, 0LL, 0LL, 0LL) )
        {
          RegCloseKey(v68);
        }
        else
        {
          v0 = (unsigned __int64)v68;
          v20 = 1;
        }
      }
      RegCloseKey(phkResult);
    }
    if ( v20 )
      goto LABEL_41;
  }
  v20 = 0;
  hKey = 0LL;
  v21 = RegOpenKeyExW(HKEY_CLASSES_ROOT, Name, 0, 0x20019u, &hKey);
  v23 = 0LL;
  if ( !v21 )
  {
    v71 = 0LL;
    v24 = RegOpenKeyExW(hKey, pszAssoc, 0, 0x20019u, &v71);
    v25 = hKey;
    if ( !v24 )
    {
      RegCloseKey(hKey);
      v25 = v71;
      hKey = v71;
    }
    v69 = 0LL;
    if ( !RegOpenKeyExW(v25, L"ShellNew", 0, 0x20019u, &v69) )
    {
      Type = 0;
      if ( (RegQueryValueExW(v69, L"FileName", 0LL, &Type, 0LL, 0LL) || Type - 1 > 1)
        && (RegQueryValueExW(v69, L"Command", 0LL, &Type, 0LL, 0LL) || Type - 1 > 1)
        && RegQueryValueExW(v69, L"Data", 0LL, 0LL, 0LL, 0LL)
        && RegQueryValueExW(v69, L"NullFile", 0LL, 0LL, 0LL, 0LL)
        && RegQueryValueExW(v69, L"Directory", 0LL, 0LL, 0LL, 0LL) )
      {
        RegCloseKey(v69);
      }
      else
      {
        v0 = (unsigned __int64)v69;
        v20 = 1;
      }
    }
    RegCloseKey(hKey);
  }
  if ( v20 )
  {
LABEL_41:
    pcchOut[0] = 64;
    StringW = AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0LL, SubKey, pcchOut);
    v23 = 0LL;
    if ( StringW < 0 )
      v20 = 0;
  }
  if ( v0 )
    RegCloseKey((HKEY)v0);
  v0 = 0LL;
  if ( !v20 )
    goto LABEL_13;
  if ( !Name[0] )
    MicrosoftTelemetryAssertTriggeredNoArgs(v23);
  for ( m = 0LL; m < v11; ++m )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(v10 + 8 * m), -1, Name, -1, 1) == 2 )
      goto LABEL_13;
  }
  *(_QWORD *)pcchOut = 0LL;
  RoomAt = _AllocString<CTCoAllocPolicy>(v23, v22, Name, pcchOut);
  v5 = RoomAt;
  if ( RoomAt >= 0 )
  {
    if ( v11 )
    {
      v29 = 0;
      v30 = 0LL;
      v0 = 0LL;
      v31 = (char *)(v11 - 1);
      v32 = 0;
      while ( v32 >= 0 )
      {
        v0 = ((unsigned __int64)v30 + (unsigned __int64)v31) >> 1;
        v29 = CompareStringOrdinal(*(LPCWCH *)(v63 + 8 * v0), -1, *(LPCWCH *)pcchOut, -1, 1) - 2;
        if ( v29 > 0 )
        {
          if ( (HKEY)((char *)v30 + (_QWORD)v31) >= (HKEY)2 )
            v31 = (char *)(v0 - 1);
          else
            v32 = -2147319765;
        }
        else
        {
          if ( v29 >= 0 )
          {
            if ( v0 )
            {
              v51 = *(const WCHAR **)pcchOut;
              v52 = v63;
              do
              {
                if ( CompareStringOrdinal(*(LPCWCH *)(v52 + 8 * v0 - 8), -1, v51, -1, 1) != 2 )
                  break;
                --v0;
              }
              while ( v0 );
              v1 = v60;
              v6 = v57;
            }
            goto LABEL_71;
          }
          v30 = (HKEY)(v0 + 1);
        }
        if ( v31 < (char *)v30 )
          v32 = -2147319765;
      }
      if ( v29 < 0 )
        v0 = (unsigned __int64)v30;
LABEL_71:
      i = v59;
    }
    RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
               &v63,
               v0);
    v5 = RoomAt;
    if ( RoomAt < 0 )
    {
      v33 = 851LL;
      goto LABEL_74;
    }
    v10 = v63;
    v53 = (_QWORD *)(v63 + 8 * v0);
    v0 = 0LL;
    if ( v53 )
      *v53 = *(_QWORD *)pcchOut;
    v11 = v64;
    goto LABEL_13;
  }
  v33 = 850LL;
LABEL_74:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v33,
    (int)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)RoomAt);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)pcchOut);
  v34 = 0LL;
LABEL_75:
  CoTaskMemFree(v34);
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>(&v63);
  if ( v58 )
    wil::details::SetEvent(v58, v35);
LABEL_77:
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v57,
    v35);
LABEL_78:
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v60,
    v36);
  return v5;
}
