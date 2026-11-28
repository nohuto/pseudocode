/*
 * XREFs of ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800D5AB0
 * Callers:
 *     ?FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z @ 0x1800EF4D0 (-FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLocal@?$ThreadStorage@PEAVThreadFailureCallbackHolder@details@wil@@$0BE@@details@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@23@_N@Z @ 0x1800AAD78 (-GetLocal@-$ThreadStorage@PEAVThreadFailureCallbackHolder@details@wil@@$0BE@@details@wil@@QEAAPE.c)
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x1800B5A00 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5120 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateFullIDList@CShortcutInfo@@UEAAPEAU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x1800C56F0 (-CreateFullIDList@CShortcutInfo@@UEAAPEAU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800C7EF0 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 *     ?GetAppInfoEnumerator@CAppResolverDataLayer@@UEAAJPEAPEAUIAppInfoEnumerator@@@Z @ 0x1800C81F0 (-GetAppInfoEnumerator@CAppResolverDataLayer@@UEAAJPEAPEAUIAppInfoEnumerator@@@Z.c)
 *     ?GetPinnableShortcut@CAppInfo@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x1800D8D40 (-GetPinnableShortcut@CAppInfo@@UEAAJPEAPEAUIShortcutInfo@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CAppResolver::GetBestShortcutForAppID(
        CAppResolver *this,
        const unsigned __int16 *a2,
        struct IShellItem **a3)
{
  void **v4; // r12
  __int64 v5; // rcx
  __int64 *Local; // rax
  CAppResolverCacheManager *v7; // rbx
  __int64 (__fastcall *v8)(CAppResolverCacheManager *, struct IAppResolverDataLayer **); // rdi
  int DataLayerInstance; // eax
  unsigned int v10; // edi
  __int64 (__fastcall *v11)(volatile signed __int32 **, struct IAppInfoEnumerator **); // rdi
  int AppInfoEnumerator; // eax
  volatile int *v13; // rdx
  char v14; // r13
  CAppInfo *v15; // rbx
  struct IAppInfoEnumerator *v16; // r14
  __int64 (__fastcall *v17)(LPVOID); // rdi
  _DWORD *v18; // rcx
  void (__fastcall *v19)(CAppInfo *, __int64); // r10
  void (__fastcall *v20)(CAppInfo *, __int64); // rdi
  HANDLE ProcessHeap; // rax
  __int64 (__fastcall *v22)(CAppInfoEnumerator *, struct IAppInfo **); // rbx
  CAppInfo *v23; // rsi
  int v24; // r15d
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r12
  _QWORD *v32; // rax
  _QWORD *v33; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v34; // r15
  __int64 (__fastcall **v35)(_QWORD *, GUID *, CAppInfo **); // rax
  const WCHAR *v36; // rax
  CAppInfo *v37; // rbx
  __int64 (__fastcall *v38)(CAppInfo *__hidden, struct IShortcutInfo **); // rdi
  int PinnableShortcut; // eax
  struct _ITEMIDLIST_ABSOLUTE *(__fastcall *v40)(CShortcutInfo *); // rdi
  const ITEMIDLIST *FullIDList; // rax
  ITEMIDLIST *v42; // rbx
  HRESULT v43; // eax
  struct IAppInfoEnumerator *v44; // rsi
  CAppResolverDataLayer *v45; // rsi
  _QWORD *v47; // [rsp+38h] [rbp-D0h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-C8h]
  struct IShellItem **v49; // [rsp+48h] [rbp-C0h]
  LPVOID Context; // [rsp+50h] [rbp-B8h] BYREF
  CAppInfo *i; // [rsp+58h] [rbp-B0h] BYREF
  CShortcutInfo *v52; // [rsp+60h] [rbp-A8h] BYREF
  struct IAppInfoEnumerator *v53; // [rsp+68h] [rbp-A0h] BYREF
  CAppResolverDataLayer *v54; // [rsp+70h] [rbp-98h] BYREF
  BOOL fPending; // [rsp+78h] [rbp-90h] BYREF
  int v56; // [rsp+88h] [rbp-80h] BYREF
  const char *v57; // [rsp+90h] [rbp-78h]
  void *Block; // [rsp+98h] [rbp-70h]
  char v59; // [rsp+A0h] [rbp-68h]
  _QWORD v60[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v61; // [rsp+B8h] [rbp-50h]
  DWORD CurrentThreadId; // [rsp+C0h] [rbp-48h]
  int *v63; // [rsp+C8h] [rbp-40h]
  __int64 v64; // [rsp+D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  v4 = (void **)a3;
  v49 = a3;
  lpString1 = a2;
  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180717400;
    qword_180717400[0] = &Shell32Logging::`vftable';
    AppResolverTelemetry::Create((AppResolverTelemetry *)qword_180717400);
    InitOnceComplete(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, qword_180717400);
  }
  v59 = 0;
  v57 = "AppResolver_GetBestShortcutForAppID";
  v60[1] = Context;
  v63 = &v56;
  v56 = 0;
  Block = 0LL;
  v60[0] = 0LL;
  v61 = 0LL;
  CurrentThreadId = 0;
  Local = (__int64 *)wil::details::ThreadStorage<wil::details::ThreadFailureCallbackHolder *,20>::GetLocal(v5, 1);
  v60[0] = Local;
  if ( Local )
  {
    v61 = *Local;
    *Local = (__int64)v60;
    CurrentThreadId = GetCurrentThreadId();
  }
  *v4 = 0LL;
  v7 = (CAppResolverCacheManager *)*((_QWORD *)this + 13);
  v54 = 0LL;
  v8 = *(__int64 (__fastcall **)(CAppResolverCacheManager *, struct IAppResolverDataLayer **))(*(_QWORD *)v7 + 24LL);
  if ( v8 == CAppResolverCacheManager::GetDataLayerInstance )
    DataLayerInstance = CAppResolverCacheManager::GetDataLayerInstance(v7, &v54);
  else
    DataLayerInstance = v8(v7, &v54);
  v10 = DataLayerInstance;
  if ( DataLayerInstance < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4A5,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)DataLayerInstance);
    goto LABEL_68;
  }
  v53 = 0LL;
  v11 = *(__int64 (__fastcall **)(volatile signed __int32 **, struct IAppInfoEnumerator **))(*(_QWORD *)v54 + 24LL);
  if ( v11 == CAppResolverDataLayer::GetAppInfoEnumerator )
    AppInfoEnumerator = CAppResolverDataLayer::GetAppInfoEnumerator((volatile signed __int32 **)v54, &v53);
  else
    AppInfoEnumerator = v11((volatile signed __int32 **)v54, &v53);
  v10 = AppInfoEnumerator;
  if ( AppInfoEnumerator < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4A7,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)AppInfoEnumerator);
    goto LABEL_66;
  }
  v14 = 0;
  v15 = 0LL;
  for ( i = 0LL; ; v15 = i )
  {
    v16 = v53;
    if ( !v15 )
      goto LABEL_28;
    i = 0LL;
    v17 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL);
    if ( v17 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      goto LABEL_27;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((CAppInfo *)((char *)v15 + 12), v13) )
    {
      v20 = *(void (__fastcall **)(CAppInfo *, __int64))(*(_QWORD *)v15 + 40LL);
      if ( v20 == v19 )
      {
        *v18 = -1073741823;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v15);
      }
      else
      {
        v20(v15, 1LL);
      }
      v15 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        v17 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
        if ( (char *)v17 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        {
          _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
          goto LABEL_28;
        }
LABEL_27:
        v17(v15);
      }
    }
LABEL_28:
    v22 = *(__int64 (__fastcall **)(CAppInfoEnumerator *, struct IAppInfo **))(*(_QWORD *)v16 + 24LL);
    if ( v22 == CAppInfoEnumerator::Next )
    {
      v23 = 0LL;
      v24 = -2147023728;
      i = 0LL;
      v25 = *((int *)v16 + 4);
      if ( (unsigned int)v25 >= *((_DWORD *)v16 + 5) )
        goto LABEL_42;
      v26 = *((_QWORD *)v16 + 3);
      v27 = *(_QWORD *)(v26 + 16);
      v28 = *(unsigned int *)(*(_QWORD *)(v26 + 32) + 36LL);
      if ( (_DWORD)v28 == -1 )
        v29 = 0LL;
      else
        v29 = v27 + v28;
      v30 = *(unsigned int *)(v29 + 4 * v25);
      if ( (_DWORD)v30 != -1 )
        v23 = (CAppInfo *)(v27 + v30);
      i = 0LL;
      v31 = v27;
      v32 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v47 = v32;
      v33 = v32;
      if ( v32 )
      {
        v34 = Microsoft::WRL::Details::ModuleBase::module_;
        *((_DWORD *)v32 + 3) = 1;
        *v32 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
        if ( v34 )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v34 + 8LL))(v34);
        v33[2] = 0LL;
        *v33 = &CAppInfo::`vftable';
        v33[3] = 0LL;
        v33[2] = v31;
        v33[3] = v23;
        v35 = (__int64 (__fastcall **)(_QWORD *, GUID *, CAppInfo **))*v33;
        v47 = 0LL;
        v24 = (*v35)(v33, &GUID_334a4c9c_4b05_43ee_8b74_fbe0ab152ba9, &i);
        (*(void (__fastcall **)(_QWORD *))(*v33 + 16LL))(v33);
        ++*((_DWORD *)v16 + 4);
        v4 = (void **)v49;
      }
      else
      {
        Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v47);
        ++*((_DWORD *)v16 + 4);
        v24 = -2147024882;
        v4 = (void **)v49;
      }
    }
    else
    {
      v24 = v22(v16, &i);
    }
    v23 = i;
LABEL_42:
    if ( v24 < 0 )
      goto LABEL_61;
    v36 = (const WCHAR *)(*(__int64 (__fastcall **)(CAppInfo *))(*(_QWORD *)v23 + 24LL))(v23);
    if ( CompareStringOrdinal(lpString1, -1, v36, -1, 1) == 2 )
    {
      v37 = i;
      v52 = 0LL;
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)&v52);
      v38 = *(__int64 (__fastcall **)(CAppInfo *__hidden, struct IShortcutInfo **))(*(_QWORD *)v37 + 32LL);
      if ( v38 == CAppInfo::GetPinnableShortcut )
        PinnableShortcut = CAppInfo::GetPinnableShortcut(v37, &v52);
      else
        PinnableShortcut = v38(v37, &v52);
      if ( PinnableShortcut >= 0 )
      {
        v14 = 1;
        v40 = *(struct _ITEMIDLIST_ABSOLUTE *(__fastcall **)(CShortcutInfo *))(*(_QWORD *)v52 + 160LL);
        if ( v40 == CShortcutInfo::CreateFullIDList )
          FullIDList = (const ITEMIDLIST *)CShortcutInfo::CreateFullIDList(v52);
        else
          FullIDList = (const ITEMIDLIST *)v40(v52);
        v42 = (ITEMIDLIST *)FullIDList;
        if ( !FullIDList )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x4B8,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)0x8007000ELL);
          v10 = -2147024882;
          goto LABEL_59;
        }
        v43 = SHCreateItemFromIDList(FullIDList, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v4);
        v10 = v43;
        if ( v43 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x4B9,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v43);
LABEL_59:
          CoTaskMemFree(v42);
          Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)&v52);
          v23 = i;
          goto LABEL_64;
        }
        v64 = 0LL;
        CoTaskMemFree(v42);
      }
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)&v52);
    }
    if ( v14 )
      break;
  }
  v23 = i;
LABEL_61:
  if ( *v4 )
    v10 = 0;
  else
    v10 = -2147467259;
LABEL_64:
  if ( v23 )
  {
    i = 0LL;
    (*(void (__fastcall **)(CAppInfo *))(*(_QWORD *)v23 + 16LL))(v23);
  }
LABEL_66:
  v44 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(struct IAppInfoEnumerator *))(*(_QWORD *)v44 + 16LL))(v44);
  }
LABEL_68:
  v45 = v54;
  if ( v54 )
  {
    v54 = 0LL;
    (*(void (__fastcall **)(CAppResolverDataLayer *))(*(_QWORD *)v45 + 16LL))(v45);
  }
  if ( CurrentThreadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v60);
  if ( v59 )
    free(Block);
  return v10;
}
