/*
 * XREFs of ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x180030720
 * Callers:
 *     _lambda_e1e272b9c0252f89954b62efa82805c7_::operator() @ 0x18002FE20 (_lambda_e1e272b9c0252f89954b62efa82805c7_--operator().c)
 *     _lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_::operator() @ 0x180282A04 (_lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MapVisualProperty@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@IPEAUITileInfo@@@Z @ 0x180031220 (-MapVisualProperty@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@IPEAUITileInfo@@@Z.c)
 *     ??0?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x18003167C (--0-$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ.c)
 *     ??1?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x180031698 (--1-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@.c)
 *     ?SetPackageInformation@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEBG@Z @ 0x1800316F0 (-SetPackageInformation@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@@Z @ 0x180031B60 (-SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AE.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCEF8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1HashBucket@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAA@XZ @ 0x1802633DC (--1HashBucket@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCS.c)
 *     ??1?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x1802829A8 (--1-$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180282DA4 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$s_EnumAdaptor@V_lambda_082aa92c81a94e039b4a1631d72f892e_@@@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_082aa92c81a94e039b4a1631d72f892e_@@AEBQEBGAEA_N@Z @ 0x1802B177C (--$s_EnumAdaptor@V_lambda_082aa92c81a94e039b4a1631d72f892e_@@@-$CSimpleHashTable@PEBG_NVCStringH.c)
 *     IPropertyStore_GetUInt32 @ 0x180519D90 (IPropertyStore_GetUInt32.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x180557854 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 */

__int64 __fastcall OneCoreAppsFolder::PopulateModernProperties(
        OneCoreAppsFolder *this,
        struct IPropertyStore *a2,
        struct ITileDataLayerProvider *a3,
        struct IPropertyStore *a4)
{
  unsigned int v4; // esi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  unsigned int v13; // ebx
  unsigned int v14; // eax
  unsigned int i; // ebx
  IStream *v16; // rdi
  int v17; // eax
  int v18; // edi
  int v19; // eax
  int v20; // ebx
  __int64 v21; // rdx
  int ShellProperty; // eax
  __int64 v23; // rdx
  __int64 v24; // rdi
  __int64 v25; // rdi
  __int64 v26; // rax
  int v27; // eax
  struct ITileInfo *v28; // r9
  IStream *v29; // rdi
  unsigned int j; // ebx
  unsigned int v31; // r15d
  wchar_t **v32; // r14
  __int64 v33; // rax
  struct TileDataLayerItemWrappers::TDLTileInfoHelper *v34; // r9
  WCHAR *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  int v38; // eax
  int v39; // eax
  __int64 v40; // rax
  const unsigned __int16 *v41; // r8
  int v42; // eax
  int v43; // eax
  __int64 v44; // rax
  LONG v45; // r14d
  HRESULT v46; // ebx
  int v47; // eax
  __int64 v48; // rdx
  IStream *v49; // rdi
  __int64 v50; // rdi
  __int64 v51; // rax
  int v52; // eax
  int v53; // eax
  OneCoreAppsFolder *v54; // r14
  char *v55; // rax
  unsigned int v56; // edx
  char *v57; // rcx
  int bIgnoreCase; // [rsp+28h] [rbp-E0h]
  __int64 v60; // [rsp+38h] [rbp-D0h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v62; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v63; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v64; // [rsp+6Ch] [rbp-9Ch]
  HLOCAL v65; // [rsp+78h] [rbp-90h]
  int v66; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v67; // [rsp+84h] [rbp-84h]
  int v68; // [rsp+88h] [rbp-80h]
  HLOCAL hMem; // [rsp+90h] [rbp-78h]
  _BYTE v70[24]; // [rsp+98h] [rbp-70h] BYREF
  OneCoreAppsFolder *v71; // [rsp+B0h] [rbp-58h]
  struct IPropertyStore *v72; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v73; // [rsp+C0h] [rbp-48h]
  __int64 v74; // [rsp+C8h] [rbp-40h]
  LPVOID v75; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v76; // [rsp+D8h] [rbp-30h]
  __int64 v77; // [rsp+E0h] [rbp-28h]
  PWSTR ppszOut; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v79; // [rsp+F0h] [rbp-18h]
  __int64 v80; // [rsp+F8h] [rbp-10h]
  LPCWCH lpString1[3]; // [rsp+100h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]
  LONG pv; // [rsp+158h] [rbp+50h] BYREF
  struct IPropertyStore *v84; // [rsp+160h] [rbp+58h]
  IStream *pstm; // [rsp+170h] [rbp+68h] BYREF

  v84 = a2;
  v4 = 0;
  HIDWORD(v63) = 0;
  v64 = 31LL;
  v65 = 0LL;
  CStringHashTable<int,CStringHashPolicy,CStringCompare>::CStringHashTable<int,CStringHashPolicy,CStringCompare>(
    &v66,
    a2,
    a3,
    a4);
  CStringHashTable<int,CStringHashPolicy,CStringCompare>::CStringHashTable<int,CStringHashPolicy,CStringCompare>(
    v70,
    v7,
    v8,
    v9);
  v71 = this;
  if ( this )
    (*(void (__fastcall **)(OneCoreAppsFolder *))(*(_QWORD *)this + 8LL))(this);
  v10 = hMem;
  pstm = (IStream *)&pv;
  v11 = 1LL;
  if ( hMem )
  {
    v12 = v67;
    v13 = 0;
    do
    {
      if ( v13 >= (unsigned int)v12 )
        break;
      if ( v10[6 * v13] == 1 )
      {
        v14 = CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_082aa92c81a94e039b4a1631d72f892e_>(
                &pstm,
                &v10[6 * v13 + 2],
                &v10[6 * v13 + 4],
                v11);
        v10 = hMem;
        v11 = v14;
        v12 = v67;
      }
      ++v13;
    }
    while ( (_DWORD)v11 );
    if ( v10 )
    {
      for ( i = 0; i < (unsigned int)v12; ++i )
      {
        if ( v10[6 * i] == 1 )
        {
          CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket::~HashBucket(
            &v10[6 * i],
            v10,
            v12,
            v11);
          ++v68;
          --v66;
          v10 = hMem;
          v12 = v67;
        }
      }
      LocalFree(v10);
      hMem = 0LL;
    }
  }
  v66 = 0;
  HIDWORD(v63) = 0;
  v73 = -1LL;
  v74 = -1LL;
  v72 = 0LL;
  LOBYTE(pv) = 0;
  pstm = 0LL;
  if ( (*(int (__fastcall **)(OneCoreAppsFolder *, const wchar_t *, IStream **, __int64))(*(_QWORD *)v71 + 96LL))(
         v71,
         L"AppResolver_IsDesktopAppTile",
         &pstm,
         v11) >= 0
    && pstm
    && IStream_Read(pstm, &pv, 1u) >= 0 )
  {
    v16 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v16->Release)(v16);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&pstm);
  }
  if ( !(_BYTE)pv )
  {
    v60 = 0LL;
    v62 = 0LL;
    v19 = VE_MaterializeApplicationActivator(v71, &v62);
    v20 = v19;
    if ( v19 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v62 + 24LL))(v62, &v60);
      v20 = v19;
      if ( v19 >= 0 )
      {
        v24 = v62;
        if ( v62 )
        {
          v62 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        }
        goto LABEL_34;
      }
      v21 = 46LL;
    }
    else
    {
      v21 = 45LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp",
      (const char *)(unsigned int)v19,
      bIgnoreCase);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x29B,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v20);
      ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((char *)&v63 + 4, 2LL, &v72);
      v18 = ShellProperty;
      if ( ShellProperty < 0 )
      {
        v23 = 676LL;
LABEL_36:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v23,
          (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)ShellProperty,
          bIgnoreCase);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
LABEL_37:
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x138,
            (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (const char *)(unsigned int)v18,
            bIgnoreCase);
          goto LABEL_111;
        }
        goto LABEL_41;
      }
      goto LABEL_39;
    }
LABEL_34:
    ShellProperty = (*(__int64 (__fastcall **)(__int64, struct IPropertyStore **))(*(_QWORD *)v60 + 80LL))(v60, &v72);
    v18 = ShellProperty;
    if ( ShellProperty < 0 )
    {
      v23 = 669LL;
      goto LABEL_36;
    }
LABEL_39:
    v25 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    goto LABEL_41;
  }
  v17 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((char *)&v63 + 4, 5LL, &v72);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x296,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v17,
      bIgnoreCase);
    goto LABEL_37;
  }
LABEL_41:
  propvarIn.hVal.QuadPart = (LONGLONG)v72;
  v26 = *(_QWORD *)a3;
  propvarIn.vt = 31;
  v27 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, const PROPERTYKEY *, PROPVARIANT *))(v26 + 48))(
          a3,
          &PKEY_AppUserModel_ID,
          &propvarIn);
  v18 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x139,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)(unsigned int)v27,
      bIgnoreCase);
    goto LABEL_111;
  }
  LOBYTE(pv) = 0;
  pstm = 0LL;
  if ( (*(int (__fastcall **)(OneCoreAppsFolder *, const wchar_t *, IStream **))(*(_QWORD *)v71 + 96LL))(
         v71,
         L"AppResolver_IsDesktopAppTile",
         &pstm) >= 0
    && pstm
    && IStream_Read(pstm, &pv, 1u) >= 0 )
  {
    v29 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v29->Release)(v29);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&pstm);
  }
  if ( (_BYTE)pv )
  {
    v18 = -2147418113;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x13F,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)0x8000FFFFLL,
      (int)"%ws",
      (const char *)v72);
    goto LABEL_111;
  }
  for ( j = 0; j < 0xC; ++j )
    OneCoreAppsFolder::MapVisualProperty(a3, (struct IPropertyStore *)j, (unsigned int)this, v28);
  v31 = 0;
  v32 = &off_1806163F8;
  do
  {
    v33 = *(_QWORD *)this;
    lpString1[0] = 0LL;
    lpString1[1] = (LPCWCH)-1LL;
    lpString1[2] = (LPCWCH)-1LL;
    if ( (*(int (__fastcall **)(OneCoreAppsFolder *, _QWORD, LPCWCH *))(v33 + 120))(
           this,
           *((unsigned int *)v32 - 2),
           lpString1) < 0 )
      goto LABEL_64;
    v35 = (WCHAR *)lpString1[0];
    if ( !lpString1[0] )
      goto LABEL_67;
    if ( *lpString1[0] )
    {
      if ( CompareStringOrdinal(lpString1[0], -1, (LPCWCH)*v32, -1, 1) == 2 )
      {
        v36 = *(_QWORD *)a3;
        pv = 0;
        if ( (*(int (__fastcall **)(struct ITileDataLayerProvider *, wchar_t *, PROPVARIANT *))(v36 + 40))(
               a3,
               v32[1],
               &propvarIn) >= 0 )
        {
          if ( propvarIn.vt )
            PropVariantToUInt32(&propvarIn, (ULONG *)&pv);
          PropVariantClear_0(&propvarIn);
        }
        pv |= *((_DWORD *)v32 + 4);
        propvarIn.lVal = pv;
        v37 = *(_QWORD *)a3;
        propvarIn.vt = 19;
        v38 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, wchar_t *, PROPVARIANT *))(v37 + 48))(
                a3,
                v32[1],
                &propvarIn);
        v18 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x154,
            (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (const char *)(unsigned int)v38,
            bIgnoreCase);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpString1);
          goto LABEL_111;
        }
      }
LABEL_64:
      v35 = (WCHAR *)lpString1[0];
    }
    if ( v35 )
      CoTaskMemFree(v35);
LABEL_67:
    ++v31;
    v32 += 4;
  }
  while ( v31 < 6 );
  v39 = OneCoreAppsFolder::SetShellMetaProperties(a3, v84, (struct ITileDataLayerProvider *)((char *)&v63 + 4), v34);
  v18 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x159,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)(unsigned int)v39,
      bIgnoreCase);
    goto LABEL_111;
  }
  v40 = *(_QWORD *)this;
  v75 = 0LL;
  v76 = -1LL;
  v77 = -1LL;
  if ( (*(int (__fastcall **)(OneCoreAppsFolder *, LPVOID *))(v40 + 88))(this, &v75) >= 0 )
  {
    propvarIn.vt = 31;
    propvarIn.hVal.QuadPart = (LONGLONG)v75;
    v42 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, __int128 *, PROPVARIANT *))(*(_QWORD *)a3 + 48LL))(
            a3,
            &PKEY_AppUserModel_ActivationContext,
            &propvarIn);
    v18 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x15E,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (const char *)(unsigned int)v42,
        bIgnoreCase);
      goto LABEL_108;
    }
  }
  v43 = OneCoreAppsFolder::SetPackageInformation(a3, v72, v41);
  v18 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)(unsigned int)v43,
      bIgnoreCase);
    goto LABEL_108;
  }
  v44 = *(_QWORD *)a3;
  v45 = 9;
  v79 = -1LL;
  v80 = -1LL;
  ppszOut = 0LL;
  if ( (*(int (__fastcall **)(struct ITileDataLayerProvider *, __int128 *, PROPVARIANT *))(v44 + 40))(
         a3,
         &PKEY_AppUserModel_PackageFullName,
         &propvarIn) < 0 )
    goto LABEL_99;
  v46 = propvarIn.vt ? PropVariantToStringAlloc(&propvarIn, &ppszOut) : -2147023728;
  PropVariantClear_0(&propvarIn);
  if ( v46 < 0 )
    goto LABEL_99;
  v60 = 0LL;
  pstm = 0LL;
  v47 = VE_MaterializeApplicationActivator(this, &pstm);
  v18 = v47;
  if ( v47 < 0 )
  {
    v48 = 45LL;
    goto LABEL_85;
  }
  v47 = ((__int64 (__fastcall *)(IStream *, __int64 *))pstm->Read)(pstm, &v60);
  v18 = v47;
  if ( v47 >= 0 )
  {
    v49 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v49->Release)(v49);
    }
LABEL_89:
    if ( (*(int (__fastcall **)(__int64, LONG *))(*(_QWORD *)v60 + 32LL))(v60, &pv) >= 0 && pv )
    {
      switch ( pv )
      {
        case 1:
        case 3:
          v45 = 3;
          break;
        case 2:
        case 4:
        case 5:
          v45 = 6;
          break;
        case 6:
        case 7:
        case 8:
        case 9:
          v45 = 8;
          break;
        default:
          v45 = 7;
          break;
      }
    }
    else
    {
      v45 = 0;
    }
    v50 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
LABEL_99:
    v51 = *(_QWORD *)a3;
    propvarIn.vt = 19;
    propvarIn.lVal = v45;
    v52 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, const struct _tagpropertykey *, PROPVARIANT *))(v51 + 48))(
            a3,
            &PKEY_Launcher_AppState,
            &propvarIn);
    v18 = v52;
    if ( v52 >= 0 )
    {
      if ( v45
        && (pv = 0,
            IPropertyStore_GetUInt32(a3, &PKEY_Tile_Flags, &pv),
            propvarIn.vt = 19,
            pv |= 0x100u,
            propvarIn.lVal = pv,
            v53 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, __int128 *, PROPVARIANT *))(*(_QWORD *)a3 + 48LL))(
                    a3,
                    &PKEY_Tile_Flags,
                    &propvarIn),
            v18 = v53,
            v53 < 0) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x196,
          (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
          (const char *)(unsigned int)v53,
          bIgnoreCase);
      }
      else
      {
        v18 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x18C,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (const char *)(unsigned int)v52,
        bIgnoreCase);
    }
    goto LABEL_105;
  }
  v48 = 46LL;
LABEL_85:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v48,
    (unsigned int)"shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp",
    (const char *)(unsigned int)v47,
    bIgnoreCase);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pstm);
  if ( v18 >= 0 )
    goto LABEL_89;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x169,
    (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
    (const char *)(unsigned int)v18,
    bIgnoreCase);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
LABEL_105:
  if ( ppszOut )
  {
    CoTaskMemFree(ppszOut);
    ppszOut = 0LL;
  }
  v79 = 0LL;
  v80 = 0LL;
LABEL_108:
  if ( v75 )
  {
    CoTaskMemFree(v75);
    v75 = 0LL;
  }
  v76 = 0LL;
  v77 = 0LL;
LABEL_111:
  if ( v72 )
  {
    CoTaskMemFree(v72);
    v72 = 0LL;
  }
  v54 = v71;
  v73 = 0LL;
  v74 = 0LL;
  if ( v71 )
  {
    v71 = 0LL;
    (*(void (__fastcall **)(OneCoreAppsFolder *))(*(_QWORD *)v54 + 16LL))(v54);
  }
  CStringHashTable<int,CStringHashPolicy,CStringCompare>::~CStringHashTable<int,CStringHashPolicy,CStringCompare>(v70);
  CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::~CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>(&v66);
  v55 = (char *)v65;
  if ( v65 )
  {
    v56 = v64;
    if ( (_DWORD)v64 )
    {
      do
      {
        v57 = &v55[16 * v4];
        if ( *(_DWORD *)v57 == 1 )
        {
          *(_DWORD *)v57 = 2;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v57 + 8);
          ++HIDWORD(v64);
          --HIDWORD(v63);
          v55 = (char *)v65;
          v56 = v64;
        }
        ++v4;
      }
      while ( v4 < v56 );
    }
    LocalFree(v55);
  }
  return (unsigned int)v18;
}
