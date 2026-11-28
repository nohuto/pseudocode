/*
 * XREFs of sub_1801536A4 @ 0x1801536A4
 * Callers:
 *     ?StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z @ 0x180153420 (-StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180153640 (-Run@-$CTaskWrapper@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180042C08 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180042CB4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1800B2FF0 (-GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElement.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800B30F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLListener_StartupRegistration@AppResolverTelemetry@@QEAA@XZ @ 0x180153970 (--1TDLListener_StartupRegistration@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEventDispatcher@@@Z @ 0x1801539A0 (-GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualEl.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180156904 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C8AC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18055D5DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18055D5DC.c)
 */

__int64 __fastcall sub_1801536A4(RTL_SRWLOCK **a1)
{
  struct AppResolverTelemetry *v2; // rax
  const struct _TlgProvider_t *v3; // rbx
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *v5; // r14
  PVOID Ptr; // rbx
  OneCoreDataHelpers::TileDataLayerProvider *v7; // rdi
  __int64 *v8; // rbx
  __int64 (__fastcall *v9)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, struct IVisualElementEventDispatcher **); // r14
  int VisualElementEventDispatcher; // eax
  unsigned int v11; // ebx
  OneCoreDataHelpers::TileDataLayerProvider *v12; // rdi
  __int64 *v13; // rbx
  __int64 (__fastcall *v14)(OneCoreDataHelpers::TileDataLayerProvider *, struct IUnknown **); // r14
  int VisualElementEnumerator; // eax
  RTL_SRWLOCK *v16; // rbx
  RTL_SRWLOCK *v17; // r14
  int v18; // eax
  DWORD CurrentThreadId; // eax
  const GUID *v21; // rax
  __int64 v22; // rdx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v24; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v25[6]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h]
  char pData[32]; // [rsp+180h] [rbp+80h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+1A0h] [rbp+A0h]
  int v29; // [rsp+1A8h] [rbp+A8h]
  int v30; // [rsp+1ACh] [rbp+ACh]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v2 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v25,
    *((_QWORD *)v2 + 1),
    (__int64)"TDLListener_StartupRegistration");
  v25[0] = &AppResolverTelemetry::TDLListener_StartupRegistration::`vftable';
  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)v25);
  v3 = *(const struct _TlgProvider_t **)(v26 + 40);
  if ( *(_DWORD *)v3 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v26 + 40), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v30 = 0;
    LODWORD(SRWLock) = CurrentThreadId;
    p_SRWLock = &SRWLock;
    v29 = 4;
    v21 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(v25);
    TlgWrite(v3, &unk_180656DAE, (LPCGUID)(v26 + 8), v21, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)v25);
  if ( (*a1)[9].Ptr )
    (*((void (__fastcall **)(RTL_SRWLOCK *))(*a1)[4].Ptr + 4))(*a1 + 4);
  wil::srwlock::lock_exclusive(*a1 + 6, &SRWLock);
  v4 = *a1;
  v5 = a1[2];
  if ( (*a1)[9].Ptr != v5 )
  {
    v24 = a1[2];
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v24);
    Ptr = v4[9].Ptr;
    v4[9].Ptr = v5;
    if ( Ptr )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  v7 = (OneCoreDataHelpers::TileDataLayerProvider *)(*a1)[10].Ptr;
  v8 = (__int64 *)&(*a1)[7];
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v8);
  v9 = *(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, struct IVisualElementEventDispatcher **))(*(_QWORD *)v7 + 40LL);
  if ( v9 == OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEventDispatcher )
    VisualElementEventDispatcher = OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEventDispatcher(
                                     v7,
                                     (struct IVisualElementEventDispatcher **)v8);
  else
    VisualElementEventDispatcher = v9(v7, (struct IVisualElementEventDispatcher **)v8);
  v11 = VisualElementEventDispatcher;
  if ( VisualElementEventDispatcher < 0 )
  {
    v22 = 64LL;
  }
  else
  {
    v12 = (OneCoreDataHelpers::TileDataLayerProvider *)(*a1)[10].Ptr;
    v13 = (__int64 *)&(*a1)[8];
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v13);
    v14 = *(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *, struct IUnknown **))(*(_QWORD *)v12 + 24LL);
    if ( v14 == OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator )
      VisualElementEnumerator = OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator(
                                  v12,
                                  (struct IUnknown **)v13);
    else
      VisualElementEnumerator = v14(v12, (struct IUnknown **)v13);
    v11 = VisualElementEnumerator;
    if ( VisualElementEnumerator >= 0 )
    {
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&(*a1)[6], &v24);
      v16 = *a1;
      if ( *a1 )
        v17 = v16 + 3;
      else
        v17 = 0LL;
      v18 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *, __int64, RTL_SRWLOCK *))(*(_QWORD *)v16[7].Ptr + 24LL))(
              v16[7].Ptr,
              v17,
              17LL,
              v16 + 11);
      v11 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x48,
          (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
          (const char *)(unsigned int)v18);
      }
      else
      {
        wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v25, 0);
        v11 = 0;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v24);
      goto LABEL_20;
    }
    v22 = 65LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v22,
    (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
    (const char *)v11);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
LABEL_20:
  AppResolverTelemetry::TDLListener_StartupRegistration::~TDLListener_StartupRegistration((AppResolverTelemetry::TDLListener_StartupRegistration *)v25);
  return v11;
}
