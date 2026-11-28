/*
 * XREFs of ?SetShellMetaProperties@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEAUITileDataLayerProvider@@AEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@@Z @ 0x180031B60
 * Callers:
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x180030720 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180033E2C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x18005D2C8 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall OneCoreAppsFolder::SetShellMetaProperties(
        OneCoreAppsFolder *this,
        struct IPropertyStore *a2,
        struct ITileDataLayerProvider *a3,
        struct TileDataLayerItemWrappers::TDLTileInfoHelper *a4)
{
  __int64 v4; // rdi
  int v8; // ebx
  __int64 v9; // rdi
  struct IPropertyStoreVtbl *lpVtbl; // rax
  int v11; // r15d
  HRESULT (__stdcall *GetCount)(IPropertyStore *, DWORD *); // rbx
  IStream *v13; // rdi
  IStream *v14; // rbx
  int v15; // eax
  IStream *v16; // rdi
  HRESULT Instance; // eax
  int v18; // edi
  IStream *v19; // r14
  struct IPropertyStoreVtbl *v20; // rbx
  struct IPropertyStoreVtbl *v21; // rax
  HRESULT (__stdcall *GetAt)(IPropertyStore *, DWORD, PROPERTYKEY *); // rbx
  IStream *v23; // rbx
  int v24; // eax
  IStream *v25; // rdi
  HRESULT v26; // eax
  IStream *v27; // r15
  struct IPropertyStoreVtbl *v28; // rbx
  int (__fastcall ***v29)(_QWORD, GUID *, IStream **); // rdi
  unsigned __int64 v30; // rsi
  struct IVisualElementEnumerator *v31; // r14
  struct ITileManager *v32; // r15
  IStream *v33; // rdi
  int v34; // eax
  int v35; // eax
  struct ITileManager *v36; // rsi
  struct IVisualElementEnumerator *v37; // rsi
  IStream_vtbl *v39; // rax
  int v40; // eax
  unsigned int v41; // eax
  int v42; // ecx
  bool v43; // di
  void *v44; // r14
  int v45; // eax
  unsigned int v46; // r9d
  int v47; // eax
  IStream *v48; // rdi
  IStream *v49; // rdi
  HRESULT v50; // ebx
  __int64 v51; // rax
  int v52; // eax
  unsigned int v53; // ebx
  HRESULT v54; // ebx
  __int64 v55; // rax
  int v56; // eax
  unsigned int v57; // ebx
  IStream *v58; // rdi
  int v59; // eax
  unsigned int v60; // eax
  bool v61; // bl
  IStream *v62; // rdi
  int ppv; // [rsp+20h] [rbp-79h]
  IStream *pstm; // [rsp+30h] [rbp-69h] BYREF
  void *v65; // [rsp+38h] [rbp-61h] BYREF
  wchar_t *String; // [rsp+40h] [rbp-59h] BYREF
  __int64 v67; // [rsp+48h] [rbp-51h]
  __int64 v68; // [rsp+50h] [rbp-49h]
  struct IVisualElementEnumerator *v69; // [rsp+58h] [rbp-41h] BYREF
  struct ITileManager *v70; // [rsp+60h] [rbp-39h] BYREF
  int v71; // [rsp+68h] [rbp-31h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-29h] BYREF
  __int64 pv; // [rsp+78h] [rbp-21h] BYREF
  wchar_t Buffer[24]; // [rsp+80h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v4 = *((_QWORD *)a3 + 9);
  pstm = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, IStream **, struct TileDataLayerItemWrappers::TDLTileInfoHelper *))(*(_QWORD *)v4 + 96LL))(
         v4,
         L"StartModel_GroupID",
         &pstm,
         a4);
  if ( v8 >= 0 && pstm && (v50 = IStream_Read(pstm, &pv, 8u), v50 >= 0) )
  {
    v48 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v48->Release)(v48);
    }
    v67 = pv;
    v51 = *(_QWORD *)this;
    LOWORD(String) = 21;
    v52 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, __int128 *, wchar_t **))(v51 + 48))(
            this,
            &PKEY_Launcher_GroupID,
            &String);
    v53 = v52;
    if ( v52 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xFF,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (const char *)(unsigned int)v52,
        ppv);
      return v53;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&pstm);
  }
  v9 = *((_QWORD *)a3 + 9);
  pstm = 0LL;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, IStream **))(*(_QWORD *)v9 + 96LL))(
         v9,
         L"StartModel_ViewID",
         &pstm) >= 0
    && pstm
    && (v54 = IStream_Read(pstm, &v71, 4u), v54 >= 0) )
  {
    v49 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v49->Release)(v49);
    }
    LODWORD(v67) = v71;
    v55 = *(_QWORD *)this;
    LOWORD(String) = 19;
    v56 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, const struct _tagpropertykey *, wchar_t **))(v55 + 48))(
            this,
            &PKEY_Launcher_ViewID,
            &String);
    v57 = v56;
    if ( v56 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x105,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (const char *)(unsigned int)v56,
        ppv);
      return v57;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&pstm);
  }
  lpVtbl = a2->lpVtbl;
  v11 = 545;
  v69 = 0LL;
  GetCount = lpVtbl->GetCount;
  if ( (char *)GetCount != (char *)OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator )
  {
    v18 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct IVisualElementEnumerator **))GetCount)(a2, &v69);
    goto LABEL_28;
  }
  v69 = 0LL;
  pstm = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&a2[2], &v65);
  v13 = (IStream *)a2[5].lpVtbl;
  v14 = pstm;
  if ( pstm != v13 )
  {
    if ( v13 )
    {
      ((void (__fastcall *)(struct IPropertyStoreVtbl *))v13->AddRef)(a2[5].lpVtbl);
      v14 = pstm;
    }
    pstm = v13;
    if ( v14 )
      ((void (__fastcall *)(IStream *))v14->Release)(v14);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v65);
  v15 = (int)a2[6].lpVtbl;
  if ( (v15 & 1) != 0 )
    goto LABEL_96;
  v16 = pstm;
  if ( !pstm )
    goto LABEL_13;
  if ( (v15 & 2) != 0 )
    goto LABEL_23;
  v39 = pstm->__vftable;
  v65 = 0LL;
  v40 = ((__int64 (__fastcall *)(IStream *, GUID *, void **))v39->QueryInterface)(
          pstm,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          &v65);
  v43 = 1;
  if ( v40 != -2147417848 && v40 != -2147418094 && v40 != -2147418105 )
  {
    v41 = v40 + 2147023179;
    if ( v41 > 9 || (v42 = 545, !_bittest(&v42, v41)) )
      v43 = 0;
  }
  v44 = v65;
  if ( v65 )
  {
    v65 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v44 + 16LL))(v44);
  }
  if ( v43 )
  {
LABEL_96:
    v58 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v58->Release)(v58);
    }
LABEL_13:
    Instance = CoCreateInstance(
                 &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
                 0LL,
                 4u,
                 &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
                 (LPVOID *)&pstm);
    v18 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x46,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pstm);
      v11 = 545;
      goto LABEL_28;
    }
    if ( ((__int64)a2[6].lpVtbl & 1) == 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)&a2[2]);
      v16 = pstm;
      if ( (IStream *)a2[5].lpVtbl != pstm )
      {
        v19 = pstm;
        if ( pstm )
        {
          ((void (__fastcall *)(IStream *))pstm->AddRef)(pstm);
          v16 = pstm;
        }
        v20 = a2[5].lpVtbl;
        a2[5].lpVtbl = (struct IPropertyStoreVtbl *)v19;
        if ( v20 )
        {
          (*((void (__fastcall **)(struct IPropertyStoreVtbl *))v20->QueryInterface + 2))(v20);
          v16 = pstm;
        }
      }
      if ( a2 == (struct IPropertyStore *)-16LL )
        goto LABEL_23;
      ReleaseSRWLockExclusive((PSRWLOCK)&a2[2]);
    }
  }
  v16 = pstm;
LABEL_23:
  if ( v16 )
  {
    ((void (__fastcall *)(IStream *))v16->AddRef)(v16);
    v16 = pstm;
  }
  v69 = (struct IVisualElementEnumerator *)v16;
  if ( v16 )
  {
    pstm = 0LL;
    ((void (__fastcall *)(IStream *))v16->Release)(v16);
  }
  v18 = 0;
  v11 = 545;
LABEL_28:
  if ( v18 >= 0 )
  {
    v21 = a2->lpVtbl;
    v70 = 0LL;
    GetAt = v21->GetAt;
    if ( (char *)GetAt != (char *)OneCoreDataHelpers::TileDataLayerProvider::GetTileManager )
    {
      v18 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct ITileManager **))GetAt)(a2, &v70);
      goto LABEL_49;
    }
    v70 = 0LL;
    pstm = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&a2[2], &SystemTimeAsFileTime);
    v23 = (IStream *)a2[4].lpVtbl;
    if ( pstm != v23 )
    {
      v65 = a2[4].lpVtbl;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v65);
      v65 = pstm;
      pstm = v23;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&SystemTimeAsFileTime);
    v24 = (int)a2[6].lpVtbl;
    if ( (v24 & 1) == 0 )
    {
      v25 = pstm;
      if ( !pstm )
        goto LABEL_34;
      if ( (v24 & 2) != 0 )
        goto LABEL_44;
      v65 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
      v59 = ((__int64 (__fastcall *)(IStream *, GUID *, void **))v25->QueryInterface)(
              v25,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v65);
      v61 = 1;
      if ( v59 != -2147417848 && v59 != -2147418094 && v59 != -2147418105 )
      {
        v60 = v59 + 2147023179;
        if ( v60 > 9 || !_bittest(&v11, v60) )
          v61 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
      if ( !v61 )
      {
LABEL_43:
        v25 = pstm;
LABEL_44:
        if ( v25 )
        {
          ((void (__fastcall *)(IStream *))v25->AddRef)(v25);
          v25 = pstm;
        }
        v70 = (struct ITileManager *)v25;
        if ( v25 )
        {
          pstm = 0LL;
          ((void (__fastcall *)(IStream *))v25->Release)(v25);
        }
        v18 = 0;
LABEL_49:
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x10B,
            (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (const char *)(unsigned int)v18,
            ppv);
          goto LABEL_60;
        }
        v29 = (int (__fastcall ***)(_QWORD, GUID *, IStream **))*((_QWORD *)a3 + 9);
        v30 = 0LL;
        v31 = v69;
        v32 = v70;
        pstm = 0LL;
        if ( (**v29)(v29, &GUID_e0cae81b_625e_400d_9ded_4e4956f6fb9d, &pstm) < 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pstm);
        }
        else
        {
          String = 0LL;
          v67 = -1LL;
          v68 = -1LL;
          if ( ((int (__fastcall *)(IStream *, __int64, wchar_t **))pstm->Seek)(pstm, 983283LL, &String) < 0 || !String )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            memset_0(Buffer, 0, 0x2AuLL);
            _ui64tow_s(*(_QWORD *)&SystemTimeAsFileTime, Buffer, 0x15uLL, 10);
            v45 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&String,
                    (__int64)Buffer,
                    0xFFFFFFFFFFFFFFFFuLL);
            if ( v45 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x277,
                (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
                (const char *)(unsigned int)v45,
                ppv);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pstm);
              goto LABEL_58;
            }
            v47 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetCachePropertyWithRetry(
                    a3,
                    v32,
                    v31,
                    v46,
                    (LPCWCH)String);
            if ( v47 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x27A,
                (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
                (const char *)(unsigned int)v47);
          }
          v30 = _wcstoui64(String, 0LL, 10);
          if ( String )
          {
            CoTaskMemFree(String);
            String = 0LL;
          }
          v33 = pstm;
          v67 = 0LL;
          v68 = 0LL;
          if ( pstm )
          {
            pstm = 0LL;
            ((void (__fastcall *)(IStream *))v33->Release)(v33);
          }
        }
        v67 = v30;
        LOWORD(String) = 21;
        v34 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, const PROPERTYKEY *, wchar_t **))(*(_QWORD *)this + 48LL))(
                this,
                &PKEY_ThumbnailCacheId,
                &String);
        v18 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x10F,
            (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (const char *)(unsigned int)v34,
            ppv);
          goto LABEL_60;
        }
LABEL_58:
        LODWORD(v67) = 1;
        LOWORD(String) = 19;
        v35 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, const PROPERTYKEY *, wchar_t **))(*(_QWORD *)this + 48LL))(
                this,
                &PKEY_AppUserModel_HostEnvironment,
                &String);
        v18 = v35;
        if ( v35 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x112,
            (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (const char *)(unsigned int)v35,
            ppv);
        else
          v18 = 0;
LABEL_60:
        v36 = v70;
        if ( v70 )
        {
          v70 = 0LL;
          (*(void (__fastcall **)(struct ITileManager *))(*(_QWORD *)v36 + 16LL))(v36);
        }
        goto LABEL_62;
      }
    }
    v62 = pstm;
    if ( pstm )
    {
      pstm = 0LL;
      ((void (__fastcall *)(IStream *))v62->Release)(v62);
    }
LABEL_34:
    v26 = CoCreateInstance(
            &GUID_4b6c85f1_a6d9_433a_9789_89ea153626ed,
            0LL,
            4u,
            &GUID_bd3e41ca_2e87_47a8_8ec0_6f0fe76752ac,
            (LPVOID *)&pstm);
    v18 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5E,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp",
        (const char *)(unsigned int)v26,
        ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pstm);
      goto LABEL_49;
    }
    if ( ((__int64)a2[6].lpVtbl & 1) == 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)&a2[2]);
      v25 = pstm;
      if ( (IStream *)a2[4].lpVtbl != pstm )
      {
        v27 = pstm;
        if ( pstm )
        {
          ((void (__fastcall *)(IStream *))pstm->AddRef)(pstm);
          v25 = pstm;
        }
        v28 = a2[4].lpVtbl;
        a2[4].lpVtbl = (struct IPropertyStoreVtbl *)v27;
        if ( v28 )
        {
          (*((void (__fastcall **)(struct IPropertyStoreVtbl *))v28->QueryInterface + 2))(v28);
          v25 = pstm;
        }
      }
      if ( a2 == (struct IPropertyStore *)-16LL )
        goto LABEL_44;
      ReleaseSRWLockExclusive((PSRWLOCK)&a2[2]);
    }
    goto LABEL_43;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x109,
    (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
    (const char *)(unsigned int)v18,
    ppv);
LABEL_62:
  v37 = v69;
  if ( v69 )
  {
    v69 = 0LL;
    (*(void (__fastcall **)(struct IVisualElementEnumerator *))(*(_QWORD *)v37 + 16LL))(v37);
  }
  return (unsigned int)v18;
}
