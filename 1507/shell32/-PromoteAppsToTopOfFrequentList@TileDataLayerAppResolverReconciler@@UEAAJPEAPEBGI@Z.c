/*
 * XREFs of ?PromoteAppsToTopOfFrequentList@TileDataLayerAppResolverReconciler@@UEAAJPEAPEBGI@Z @ 0x1805B2860
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18055D5DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18055D5DC.c)
 *     ??1TAR_PromoteAppsToTopOfFrequentList@AppResolverTelemetry@@QEAA@XZ @ 0x1805AD0EC (--1TAR_PromoteAppsToTopOfFrequentList@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?GetMostUsedApp@TileDataLayerAppResolverReconciler@@AEAAJPEAPEAG@Z @ 0x1805B0818 (-GetMostUsedApp@TileDataLayerAppResolverReconciler@@AEAAJPEAPEAG@Z.c)
 *     ?StartActivity@TAR_PromoteAppsToTopOfFrequentList@AppResolverTelemetry@@QEAAXXZ @ 0x1805B4E50 (-StartActivity@TAR_PromoteAppsToTopOfFrequentList@AppResolverTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::PromoteAppsToTopOfFrequentList(
        RTL_SRWLOCK *this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  __int64 v3; // r14
  struct AppResolverTelemetry *v6; // rax
  int MostUsedApp; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // r15d
  int v11; // eax
  const unsigned __int16 **v12; // r13
  int v13; // eax
  const unsigned __int16 **v14; // r12
  __int64 v15; // rdi
  int v16; // eax
  RTL_SRWLOCK *v19; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 **v20; // [rsp+40h] [rbp-C0h]
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v22; // [rsp+4Ch] [rbp-B4h] BYREF
  BOOL v23; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  char v27[16]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v28[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v3 = a3;
  v20 = a2;
  v6 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v28,
    *((_QWORD *)v6 + 1),
    (__int64)"TAR_PromoteAppsToTopOfFrequentList");
  v28[0] = &AppResolverTelemetry::TAR_PromoteAppsToTopOfFrequentList::`vftable';
  AppResolverTelemetry::TAR_PromoteAppsToTopOfFrequentList::StartActivity((AppResolverTelemetry::TAR_PromoteAppsToTopOfFrequentList *)v28);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 6, &v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v25 = -1LL;
  v26 = -1LL;
  MostUsedApp = TileDataLayerAppResolverReconciler::GetMostUsedApp(
                  (TileDataLayerAppResolverReconciler *)&this[-8],
                  &v24);
  v8 = MostUsedApp;
  if ( MostUsedApp >= 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v19);
    v9 = (*(__int64 (__fastcall **)(PVOID, unsigned __int16 *, char *, int *, BOOL *, BOOL *))(*(_QWORD *)this[11].Ptr
                                                                                             + 32LL))(
           this[11].Ptr,
           v24,
           v27,
           &v21,
           &v22,
           &v23);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v10 = 0;
      v11 = (int)((double)v21 * 1.5);
      v21 = v11;
      if ( (_DWORD)v3 )
      {
        v12 = a2;
        while ( 1 )
        {
          v13 = (*(__int64 (__fastcall **)(PVOID, const unsigned __int16 *, _QWORD, BOOL, BOOL))(*(_QWORD *)this[11].Ptr
                                                                                               + 40LL))(
                  this[11].Ptr,
                  *v12,
                  v11 + 4 * ((_DWORD)v3 - v10) + (_DWORD)v3 - v10,
                  v22,
                  v23);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2104LL,
              (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
              (const char *)(unsigned int)v13);
          ++v10;
          ++v12;
          if ( v10 >= (unsigned int)v3 )
            break;
          v11 = v21;
        }
        v14 = v20;
        v15 = v3;
        do
        {
          v16 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, const unsigned __int16 *))this[-2].Ptr + 4))(this - 2, *v14);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2110LL,
              (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
              (const char *)(unsigned int)v16);
          ++v14;
          --v15;
        }
        while ( v15 );
      }
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v28, 0);
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x82E,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x828,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)MostUsedApp);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v19);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  AppResolverTelemetry::TAR_PromoteAppsToTopOfFrequentList::~TAR_PromoteAppsToTopOfFrequentList((AppResolverTelemetry::TAR_PromoteAppsToTopOfFrequentList *)v28);
  return v8;
}
