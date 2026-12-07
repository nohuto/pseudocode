/*
 * XREFs of ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z
 * Callees:
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z
 *     ??$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@AEBU_GUID@@PEAPEAX@Z
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ
 *     ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall EnterpriseChromeManager::RuntimeClassInitialize(
        EnterpriseChromeManager *this,
        struct IApplicationViewCollection *a2,
        struct IImmersiveApplicationNotificationService *a3)
{
  EnterpriseChromeManager *v6; // rbx
  __int64 v7; // rdx
  int inited; // eax
  __int64 v9; // r8
  unsigned int v10; // edi
  int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  struct IBadgeWindow **v15; // r12
  const struct _GUID *v16; // rcx
  int Instance; // eax
  _QWORD *v18; // r13
  const struct _GUID *v19; // r8
  int v20; // eax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v22)(_QWORD, GUID *, __int64 *); // rdi
  int v23; // eax
  int v24; // eax
  int (__fastcall *v25)(struct IApplicationViewCollection *, __int64 *); // rbx
  struct IApplicationViewCollection *v26; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v27[8]; // [rsp+38h] [rbp-18h] BYREF
  EnterpriseChromeManager *v28; // [rsp+40h] [rbp-10h]
  char v29; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v31; // [rsp+90h] [rbp+40h] BYREF
  __int64 v32; // [rsp+A8h] [rbp+58h] BYREF

  v6 = *(EnterpriseChromeManager **)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                                      (_lambda_aec159daf75c9a566e43618f77172940_ *)v27,
                                      this);
  v28 = v6;
  v29 = 1;
  inited = CObjectWithThreadUseDetection::InitApartmentId((CObjectWithThreadUseDetection *)(v7 + 40));
  v10 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      73LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      (const char *)(unsigned int)inited);
    EnterpriseChromeManager::Destroy(v6);
    return v10;
  }
  *(_OWORD *)((char *)this + 344) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  g_enterpriseChromeManager = this;
  if ( *((struct IApplicationViewCollection **)this + 46) != a2 )
  {
    v26 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v26);
    v26 = (struct IApplicationViewCollection *)*((_QWORD *)this + 46);
    *((_QWORD *)this + 46) = a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  }
  v12 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),EnterpriseChromeManager *>(
          (__int64)this + 88,
          (__int64)a2,
          v9);
  v10 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      83LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      (const char *)(unsigned int)v12);
    EnterpriseChromeManager::Destroy(v6);
    return v10;
  }
  v14 = SmartCookie::Register<IImmersiveApplicationNotificationService,long (IImmersiveApplicationNotificationService::*)(IImmersiveApplicationNotification *,unsigned long *),long (IImmersiveApplicationNotificationService::*)(unsigned long),EnterpriseChromeManager *>(
          (__int64)this + 216,
          (__int64)a3,
          v13);
  v10 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      89LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      (const char *)(unsigned int)v14);
    EnterpriseChromeManager::Destroy(v6);
    return v10;
  }
  v15 = (struct IBadgeWindow **)((char *)this + 384);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
  Instance = BadgeWindow_CreateInstance(v16, (void **)this + 48);
  v10 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      91LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      (const char *)(unsigned int)Instance);
    EnterpriseChromeManager::Destroy(v6);
    return v10;
  }
  v18 = (_QWORD *)((char *)this + 376);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
  v20 = BadgeWindowController_CreateInstance(
          (struct IEnterpriseChromeManagerInternal *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL)),
          *v15,
          v19,
          (void **)this + 47);
  v10 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      92LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      (const char *)(unsigned int)v20);
    EnterpriseChromeManager::Destroy(v6);
    return v10;
  }
  v31 = 0LL;
  v21 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v18;
  v22 = **(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v18;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  v23 = v22(v21, &GUID_b935835d_0976_4603_ab24_ba179a71642a, &v31);
  v10 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      95LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      (const char *)(unsigned int)v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    EnterpriseChromeManager::Destroy(v6);
    return v10;
  }
  (*(void (__fastcall **)(struct IBadgeWindow *, __int64))(*(_QWORD *)*v15 + 136LL))(*v15, v31);
  v24 = EnterpriseChromeManager::EnsureEventHooks(this);
  v10 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      98LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      (const char *)(unsigned int)v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    EnterpriseChromeManager::Destroy(v6);
    return v10;
  }
  v32 = 0LL;
  v25 = *(int (__fastcall **)(struct IApplicationViewCollection *, __int64 *))(*(_QWORD *)a2 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
  if ( v25(a2, &v32) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v18 + 48LL))(*v18, v32);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  return 0LL;
}
