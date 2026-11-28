/*
 * XREFs of _lambda_e1e272b9c0252f89954b62efa82805c7_::operator() @ 0x18002FE20
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_e1e272b9c0252f89954b62efa82805c7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18002FE10 (-Run@-$CTaskWrapper@V_lambda_e1e272b9c0252f89954b62efa82805c7_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1800305E4 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x180030720 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180033E2C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

void __fastcall lambda_e1e272b9c0252f89954b62efa82805c7_::operator()(__int64 a1)
{
  unsigned __int64 CurrentThreadId; // rdi
  _QWORD *v3; // rcx
  signed __int64 *v4; // rbx
  signed __int64 v5; // rax
  __int64 v6; // rcx
  HRESULT v7; // eax
  HRESULT v8; // ebx
  _DWORD *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // ebx
  struct ITileInfo *v13; // rsi
  __int64 (__fastcall *v14)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, struct IVisualElementEnumerator **); // rbx
  void *v15; // rdi
  LPVOID v16; // rbx
  int v17; // eax
  LPVOID v18; // rdi
  __int64 (__fastcall **v19)(LPVOID, GUID *, __int64 *); // rax
  int v20; // eax
  bool v21; // r15
  __int64 v22; // rdi
  LPVOID v23; // rdi
  HRESULT v24; // eax
  int v25; // ebx
  LPVOID v26; // r15
  __int64 v27; // rbx
  int v28; // eax
  struct IPropertyStore *v29; // r9
  int v30; // ebx
  int v31; // eax
  int v32; // ebx
  void *v33; // rcx
  _QWORD *v34; // rax
  OneCoreAppsFolder *v35; // rdi
  LPVOID v36; // rdi
  __int64 v37; // rax
  __int64 (__fastcall *v38)(OneCoreDataHelpers::TileDataLayerProvider *); // rbx
  void *(__fastcall *v39)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, unsigned int); // rbx
  __int64 v40; // rdi
  __int64 v41; // rdi
  __int64 v42; // rdi
  void *v43; // rdi
  __int64 v44; // rdi
  int v45; // [rsp+20h] [rbp-69h]
  OneCoreAppsFolder *v46; // [rsp+30h] [rbp-59h] BYREF
  __int64 v47; // [rsp+38h] [rbp-51h] BYREF
  __int64 v48; // [rsp+40h] [rbp-49h] BYREF
  struct ITileInfo *v49; // [rsp+48h] [rbp-41h] BYREF
  _BYTE v50[16]; // [rsp+50h] [rbp-39h] BYREF
  int v51; // [rsp+60h] [rbp-29h] BYREF
  const char *v52; // [rsp+68h] [rbp-21h]
  __int64 v53; // [rsp+70h] [rbp-19h]
  char v54; // [rsp+78h] [rbp-11h]
  _QWORD v55[2]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v56; // [rsp+90h] [rbp+7h]
  DWORD v57; // [rsp+98h] [rbp+Fh]
  int *v58; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  LPVOID v60; // [rsp+F8h] [rbp+6Fh] BYREF
  LPVOID v61; // [rsp+100h] [rbp+77h] BYREF
  void *ppv; // [rsp+108h] [rbp+7Fh] BYREF

  v55[1] = CLauncherTelemetry::Instance();
  v54 = 0;
  v58 = &v51;
  v51 = 0;
  v52 = "OneCoreAppsFolder_GetTDLPropertyStore";
  v53 = 0LL;
  v55[0] = 0LL;
  v56 = 0LL;
  v57 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v3 = (_QWORD *)wil::details::g_threadFailureCallbacks[CurrentThreadId % 0x14];
  v4 = &wil::details::g_threadFailureCallbacks[CurrentThreadId % 0x14];
  if ( v3 )
  {
    while ( *((_DWORD *)v3 + 2) != (_DWORD)CurrentThreadId )
    {
      v3 = (_QWORD *)v3[2];
      if ( !v3 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v3 = malloc(0x18uLL);
    if ( v3 )
    {
      *v3 = 0LL;
      *((_DWORD *)v3 + 2) = CurrentThreadId;
      v3[2] = 0LL;
      _m_prefetchw(v4);
      do
      {
        v5 = *v4;
        v3[2] = *v4;
      }
      while ( v5 != _InterlockedCompareExchange64(v4, (signed __int64)v3, v5) );
    }
    else
    {
      v3 = 0LL;
    }
  }
  v55[0] = v3;
  if ( v3 )
  {
    v56 = *v3;
    *v3 = v55;
    v57 = GetCurrentThreadId();
  }
  **(_QWORD **)(a1 + 16) = 0LL;
  v6 = *(_QWORD *)(a1 + 8);
  v47 = 0LL;
  **(_DWORD **)a1 = VE_CreateApplicationInformation(v6, &v47);
  if ( **(_DWORD **)a1 == -2147024809 )
    **(_DWORD **)a1 = -2147023728;
  if ( **(int **)a1 >= 0 )
  {
    ppv = 0LL;
    v7 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B2,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (const char *)(unsigned int)v7);
    v9 = *(_DWORD **)a1;
    **(_DWORD **)a1 = v8;
    if ( **(int **)a1 < 0 )
      goto LABEL_87;
    v49 = 0LL;
    v10 = TileDataLayerProvider_CreateInstance(v9, &v49);
    v12 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B6,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (const char *)(unsigned int)v10);
    v13 = v49;
    **(_DWORD **)a1 = v12;
    if ( **(int **)a1 < 0 )
    {
LABEL_72:
      if ( v13 )
      {
        v37 = *(_QWORD *)v13;
        v49 = 0LL;
        v38 = *(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *))(v37 + 16);
        if ( v38 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                  (struct ITileInfo *)((char *)v13 + 12),
                  (volatile int *)v11) )
          {
            v39 = *(void *(__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, unsigned int))(*(_QWORD *)v13 + 48LL);
            if ( v39 == OneCoreDataHelpers::TileDataLayerProvider::`vector deleting destructor' )
            {
              v40 = *((_QWORD *)v13 + 5);
              if ( v40 )
              {
                *((_QWORD *)v13 + 5) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
              }
              v41 = *((_QWORD *)v13 + 4);
              if ( v41 )
              {
                *((_QWORD *)v13 + 4) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
              }
              v42 = *((_QWORD *)v13 + 3);
              if ( v42 )
              {
                *((_QWORD *)v13 + 3) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
              }
              *((_DWORD *)v13 + 3) = -1073741823;
              operator delete(v13);
            }
            else
            {
              v39(v13, 1u);
            }
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
        else
        {
          v38(v13);
        }
      }
LABEL_87:
      v43 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v43 + 16LL))(v43);
      }
      goto LABEL_89;
    }
    v61 = 0LL;
    v14 = *(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, struct IVisualElementEnumerator **))(*(_QWORD *)v13 + 24LL);
    if ( v14 != OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator )
    {
      v25 = v14(v13, (struct IVisualElementEnumerator **)&v61);
      goto LABEL_58;
    }
    v61 = 0LL;
    v60 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)v13 + 16, v50);
    v15 = (void *)*((_QWORD *)v13 + 5);
    v16 = v60;
    if ( v60 != v15 )
    {
      if ( v15 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 8LL))(*((_QWORD *)v13 + 5));
        v16 = v60;
      }
      v60 = v15;
      if ( v16 )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v50);
    v17 = *((_DWORD *)v13 + 12);
    if ( (v17 & 1) == 0 )
    {
      v18 = v60;
      if ( !v60 )
        goto LABEL_41;
      if ( (v17 & 2) != 0 )
      {
LABEL_52:
        if ( v18 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 8LL))(v18);
          v18 = v60;
        }
        v61 = v18;
        if ( v18 )
        {
          v60 = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
        }
        v25 = 0;
        goto LABEL_58;
      }
      v19 = *(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))v60;
      v48 = 0LL;
      v20 = (*v19)(v60, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v48);
      v21 = v20 == -2147417848
         || (unsigned int)(v20 + 2147023179) <= 9 && (v11 = 545LL, _bittest((const int *)&v11, v20 + 2147023179))
         || v20 == -2147418094
         || v20 == -2147418105;
      v22 = v48;
      if ( v48 )
      {
        v48 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      if ( !v21 )
      {
LABEL_51:
        v18 = v60;
        goto LABEL_52;
      }
    }
    v23 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
    }
LABEL_41:
    v24 = CoCreateInstance(
            &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
            0LL,
            4u,
            &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
            &v60);
    v25 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x46,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp",
        (const char *)(unsigned int)v24,
        v45);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
LABEL_58:
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1BA,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
          (const char *)(unsigned int)v25);
      **(_DWORD **)a1 = v25;
      if ( **(int **)a1 >= 0 )
      {
        v46 = 0LL;
        v28 = (*(__int64 (__fastcall **)(LPVOID, __int64, const WCHAR *, OneCoreAppsFolder **))(*(_QWORD *)v61 + 56LL))(
                v61,
                v47,
                &pszStr1,
                &v46);
        v30 = v28;
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1BF,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (const char *)(unsigned int)v28);
        **(_DWORD **)a1 = v30;
        if ( **(int **)a1 >= 0 )
        {
          v31 = OneCoreAppsFolder::PopulateModernProperties(v46, v13, (struct ITileDataLayerProvider *)ppv, v29);
          v32 = v31;
          if ( v31 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1C2,
              (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
              (const char *)(unsigned int)v31);
          **(_DWORD **)a1 = v32;
          if ( **(int **)a1 >= 0 )
          {
            v33 = ppv;
            v34 = *(_QWORD **)(a1 + 16);
            ppv = 0LL;
            *v34 = v33;
          }
        }
        v35 = v46;
        if ( v46 )
        {
          v46 = 0LL;
          (*(void (__fastcall **)(OneCoreAppsFolder *))(*(_QWORD *)v35 + 16LL))(v35);
        }
      }
      v36 = v61;
      if ( v61 )
      {
        v61 = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v36 + 16LL))(v36);
      }
      goto LABEL_72;
    }
    if ( (*((_BYTE *)v13 + 48) & 1) == 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)v13 + 2);
      v18 = v60;
      if ( *((LPVOID *)v13 + 5) != v60 )
      {
        v26 = v60;
        if ( v60 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v60 + 8LL))(v60);
          v18 = v60;
        }
        v27 = *((_QWORD *)v13 + 5);
        *((_QWORD *)v13 + 5) = v26;
        if ( v27 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
          v18 = v60;
        }
      }
      if ( v13 == (struct ITileInfo *)-16LL )
        goto LABEL_52;
      ReleaseSRWLockExclusive((PSRWLOCK)v13 + 2);
    }
    goto LABEL_51;
  }
LABEL_89:
  v44 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v51);
}
