/*
 * XREFs of ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z
 *     ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_InsertItem
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CreateAndCacheIconOverlay(HDSA *a1, __int64 a2, char a3, char a4, int a5, struct _GUID *a6)
{
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int Instance; // eax
  int ValueW; // ebx
  __int64 v15; // rdi
  int v16; // eax
  char v17; // dl
  __int64 v18; // rax
  unsigned __int16 *v19; // r8
  WCHAR *v20; // rcx
  __int64 v21; // r9
  unsigned __int16 v22; // r10
  int v23; // eax
  int v24; // edx
  HKEY *phkResult; // rax
  void *v26; // rax
  void *v27; // rcx
  struct _GUID *v29; // rcx
  __int64 v30; // r8
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  int v34; // eax
  HKEY *v35; // rax
  unsigned int v36; // eax
  void *v37; // rcx
  WCHAR v38; // ax
  bool v39; // sf
  void *v40; // rcx
  void *v41; // rcx
  void *v42; // rcx
  void *v43; // rcx
  void *pitem; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v45; // [rsp+48h] [rbp-B8h]
  int v46; // [rsp+58h] [rbp-A8h]
  int v47; // [rsp+5Ch] [rbp-A4h]
  int v48; // [rsp+60h] [rbp-A0h]
  int v49; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+68h] [rbp-98h] BYREF
  void *v51; // [rsp+270h] [rbp+170h] BYREF
  DWORD pcbData; // [rsp+278h] [rbp+178h] BYREF
  int v53; // [rsp+27Ch] [rbp+17Ch] BYREF
  int v54; // [rsp+280h] [rbp+180h] BYREF
  HKEY hkey[3]; // [rsp+288h] [rbp+188h] BYREF
  _BYTE v56[80]; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR SubKey[80]; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned __int16 v58[264]; // [rsp+390h] [rbp+290h] BYREF
  unsigned __int16 v59[264]; // [rsp+5A0h] [rbp+4A0h] BYREF
  unsigned __int16 pvData[264]; // [rsp+7B0h] [rbp+6B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A08h] [rbp+908h]

  memset_0(&pitem, 0, 0x230uLL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v11,
      &Shell32_ExternalOverlayDllLoad_Info,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hkey);
  }
  v51 = 0LL;
  if ( a4 )
  {
    Instance = ActivateHandlerInHost(a6, v10, &v51);
LABEL_5:
    ValueW = Instance;
    goto LABEL_6;
  }
  if ( a3 )
  {
    v30 = 4LL;
    v29 = a6;
    goto LABEL_40;
  }
  if ( a2 )
  {
    if ( a5 >= 0 && a5 < *(_DWORD *)a2 )
    {
      v29 = (struct _GUID *)(*(_QWORD *)(a2 + 8) + (unsigned int)(*(_DWORD *)(a2 + 20) * a5));
      if ( v29 )
      {
        v30 = 1025LL;
LABEL_40:
        Instance = SHExtCoCreateInstance(
                     (__int64)v29,
                     0LL,
                     v30,
                     2LL,
                     (__int64)&GUID_0c6c4200_c589_11d0_999a_00c04fd655e1,
                     (__int64)&v51);
        goto LABEL_5;
      }
    }
  }
  ValueW = -2147024809;
LABEL_6:
  if ( ValueW < 0 )
  {
    v31 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
    }
    return (unsigned int)ValueW;
  }
  if ( !a3 && !SHPinDllOfCLSID((__int64)a6) )
  {
    ValueW = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      607LL,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x80070490LL);
    v33 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 16LL))(v33);
    }
    return (unsigned int)ValueW;
  }
  v53 = 0;
  v54 = 0;
  v48 = -1;
  v15 = 260LL;
  v16 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, __int64, int *, int *))(*(_QWORD *)v51 + 32LL))(
          v51,
          v58,
          260LL,
          &v54,
          &v53);
  ValueW = v16;
  if ( !v16 )
  {
    v17 = v53;
    if ( (v53 & 1) != 0 )
    {
      v18 = 2147483646LL;
      v19 = v58;
      v20 = pszIconFile;
      v21 = 0LL;
      while ( v18 )
      {
        v22 = *v19;
        if ( *v19 )
        {
          ++v19;
          *v20++ = v22;
          --v18;
          if ( --v15 )
          {
            continue;
          }
        }
        if ( !v15 )
        {
          --v20;
          v21 = 2147942522LL;
        }
        break;
      }
      *v20 = 0;
      if ( (int)v21 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(retaddr, 622LL, (__int64)"shell\\shell32\\ovrlaymn.cpp", (const char *)v21);
        v17 = v53;
      }
      v47 = -1;
      v46 = (v17 & 2) != 0 ? v54 : 0;
    }
    v23 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v51 + 40LL))(v51, &v49);
    v24 = v49;
    if ( v23 < 0 )
    {
      v24 = 100;
    }
    v49 = v24;
    v45 = *a6;
    if ( !a3 )
    {
      hkey[0] = 0LL;
      SHStringFromGUIDW((__int64)a6, (__int64)v56, 39LL);
      if ( (int)StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v56) >= 0 )
      {
        phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, phkResult) >= 0 )
        {
          pcbData = 520;
          if ( RegGetValueW(hkey[0], 0LL, 0LL, 2u, 0LL, pvData, &pcbData) )
          {
            pvData[0] = 0;
          }
          pcbData = 520;
          if ( RegGetValueW(hkey[0], L"InProcServer32", 0LL, 2u, 0LL, v59, &pcbData) )
          {
            v59[0] = 0;
          }
          FileExplorerAggregateTelemetry::IconOverlayHandlersAggregate(pvData, v59, v58);
        }
      }
      if ( hkey[0] )
      {
        RegCloseKey(hkey[0]);
      }
    }
LABEL_31:
    v26 = v51;
    v51 = 0LL;
    pitem = v26;
    DSA_InsertItem(*a1, 0x7FFFFFFF, &pitem);
    v27 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
    }
    return 0LL;
  }
  if ( a3 )
  {
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        685LL,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v16);
      v32 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
      }
      return (unsigned int)ValueW;
    }
    goto LABEL_31;
  }
  hkey[0] = 0LL;
  v47 = -1;
  SHStringFromGUIDW((__int64)a6, (__int64)v56, 39LL);
  v34 = StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v56);
  ValueW = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      673LL,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)v34);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
    v41 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    return (unsigned int)ValueW;
  }
  v35 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
  v36 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, v35);
  if ( v36 )
  {
    ValueW = wil::details::in1diag3::Return_Win32(
               retaddr,
               674LL,
               (__int64)"shell\\shell32\\ovrlaymn.cpp",
               (const char *)v36);
    if ( hkey[0] )
    {
      RegCloseKey(hkey[0]);
    }
    v37 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v37 + 16LL))(v37);
    }
    return (unsigned int)ValueW;
  }
  pcbData = 520;
  ValueW = RegGetValueW(hkey[0], 0LL, L"DefaultIcon", 2u, 0LL, pszIconFile, &pcbData);
  if ( ValueW )
  {
    v38 = 0;
    pszIconFile[0] = 0;
    v39 = ValueW < 0;
    if ( ValueW <= 0 )
    {
      goto LABEL_67;
    }
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  else
  {
    v38 = pszIconFile[0];
  }
  v39 = ValueW < 0;
LABEL_67:
  if ( !v39 )
  {
    if ( !v38 )
    {
      ValueW = -2147020590;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        679LL,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x800710D2LL);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
      v43 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v43 + 16LL))(v43);
      }
      return (unsigned int)ValueW;
    }
    v46 = PathParseIconLocationW(pszIconFile);
    v45 = *a6;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
    goto LABEL_31;
  }
  if ( ValueW != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      678LL,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)ValueW);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
    v42 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v42 + 16LL))(v42);
    }
    return (unsigned int)ValueW;
  }
  if ( hkey[0] )
  {
    RegCloseKey(hkey[0]);
  }
  v40 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v40 + 16LL))(v40);
  }
  return 2147942402LL;
}
