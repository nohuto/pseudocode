/*
 * XREFs of ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x180068578
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x180068484 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180068D6C (-ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800694B0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z @ 0x180069508 (-IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134AD8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180231220 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CreateAndCacheIconOverlay(HDSA *a1, __int64 a2, char a3, char a4, int a5, struct _GUID *a6)
{
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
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
  HKEY *v25; // rax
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
  unsigned int phkResult; // [rsp+20h] [rbp-E0h]
  void *pitem; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v46; // [rsp+48h] [rbp-B8h]
  int v47; // [rsp+58h] [rbp-A8h]
  int v48; // [rsp+5Ch] [rbp-A4h]
  int v49; // [rsp+60h] [rbp-A0h]
  int v50; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+68h] [rbp-98h] BYREF
  void *v52; // [rsp+270h] [rbp+170h] BYREF
  DWORD pcbData; // [rsp+278h] [rbp+178h] BYREF
  int v54; // [rsp+27Ch] [rbp+17Ch] BYREF
  int v55; // [rsp+280h] [rbp+180h] BYREF
  HKEY hkey[3]; // [rsp+288h] [rbp+188h] BYREF
  _BYTE v57[80]; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR SubKey[80]; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned __int16 v59[264]; // [rsp+390h] [rbp+290h] BYREF
  unsigned __int16 v60[264]; // [rsp+5A0h] [rbp+4A0h] BYREF
  unsigned __int16 pvData[264]; // [rsp+7B0h] [rbp+6B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A08h] [rbp+908h]

  memset_0(&pitem, 0, 0x230uLL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v11,
      &Shell32_ExternalOverlayDllLoad_Info,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hkey);
  v52 = 0LL;
  if ( a4 )
  {
    v13 = ActivateHandlerInHost(a6, v10, &v52);
LABEL_5:
    ValueW = v13;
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
        v13 = SHExtCoCreateInstance(v29, 0LL, v30, 2LL, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1, &v52);
        goto LABEL_5;
      }
    }
  }
  ValueW = -2147024809;
LABEL_6:
  if ( ValueW < 0 )
  {
    v31 = v52;
    if ( v52 )
    {
      v52 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
    }
    return (unsigned int)ValueW;
  }
  if ( !a3 && !SHPinDllOfCLSID(a6) )
  {
    ValueW = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25F,
      (int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x80070490LL);
    v33 = v52;
    if ( v52 )
    {
      v52 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 16LL))(v33);
    }
    return (unsigned int)ValueW;
  }
  v54 = 0;
  v55 = 0;
  v49 = -1;
  v15 = 260LL;
  v16 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, __int64, int *, int *))(*(_QWORD *)v52 + 32LL))(
          v52,
          v59,
          260LL,
          &v55,
          &v54);
  ValueW = v16;
  if ( !v16 )
  {
    v17 = v54;
    if ( (v54 & 1) != 0 )
    {
      v18 = 2147483646LL;
      v19 = v59;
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
            continue;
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
        wil::details::in1diag3::_Log_Hr(retaddr, (void *)0x26E, (int)"shell\\shell32\\ovrlaymn.cpp", (const char *)v21);
        v17 = v54;
      }
      v48 = -1;
      v47 = (v17 & 2) != 0 ? v55 : 0;
    }
    v23 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v52 + 40LL))(v52, &v50);
    v24 = v50;
    if ( v23 < 0 )
      v24 = 100;
    v50 = v24;
    v46 = *a6;
    if ( !a3 )
    {
      hkey[0] = 0LL;
      SHStringFromGUIDW(a6, v57, 39LL);
      if ( (int)StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v57) >= 0 )
      {
        v25 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, v25) >= 0 )
        {
          pcbData = 520;
          if ( RegGetValueW(hkey[0], 0LL, 0LL, 2u, 0LL, pvData, &pcbData) )
            pvData[0] = 0;
          pcbData = 520;
          if ( RegGetValueW(hkey[0], L"InProcServer32", 0LL, 2u, 0LL, v60, &pcbData) )
            v60[0] = 0;
          FileExplorerAggregateTelemetry::IconOverlayHandlersAggregate(pvData, v60, v59);
        }
      }
      if ( hkey[0] )
        RegCloseKey(hkey[0]);
    }
LABEL_31:
    v26 = v52;
    v52 = 0LL;
    pitem = v26;
    DSA_InsertItem(*a1, 0x7FFFFFFF, &pitem);
    v27 = v52;
    if ( v52 )
    {
      v52 = 0LL;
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
        (void *)0x2AD,
        (int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v16);
      v32 = v52;
      if ( v52 )
      {
        v52 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
      }
      return (unsigned int)ValueW;
    }
    goto LABEL_31;
  }
  hkey[0] = 0LL;
  v48 = -1;
  SHStringFromGUIDW(a6, v57, 39LL);
  v34 = StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v57);
  ValueW = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A1,
      (int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)v34);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
    v41 = v52;
    if ( v52 )
    {
      v52 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    return (unsigned int)ValueW;
  }
  v35 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hkey);
  v36 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, v35);
  if ( v36 )
  {
    ValueW = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x2A2,
               (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
               (const char *)v36,
               phkResult);
    if ( hkey[0] )
      RegCloseKey(hkey[0]);
    v37 = v52;
    if ( v52 )
    {
      v52 = 0LL;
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
      goto LABEL_67;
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
        (void *)0x2A7,
        (int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x800710D2LL);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
      v43 = v52;
      if ( v52 )
      {
        v52 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v43 + 16LL))(v43);
      }
      return (unsigned int)ValueW;
    }
    v47 = PathParseIconLocationW(pszIconFile);
    v46 = *a6;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
    goto LABEL_31;
  }
  if ( ValueW != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A6,
      (int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)ValueW);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hkey);
    v42 = v52;
    if ( v52 )
    {
      v52 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v42 + 16LL))(v42);
    }
    return (unsigned int)ValueW;
  }
  if ( hkey[0] )
    RegCloseKey(hkey[0]);
  v40 = v52;
  if ( v52 )
  {
    v52 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v40 + 16LL))(v40);
  }
  return 2147942402LL;
}
