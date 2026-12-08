/*
 * XREFs of ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@details@wil@@QEAA_NXZ
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCustomizedMenuMap::EnsureGlobalToolsEntry(RTL_SRWLOCK *this, unsigned __int64 a2)
{
  RTL_SRWLOCK *v4; // r15
  bool v5; // bl
  const WCHAR *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  const WCHAR *v11; // rax
  int GlobalToolsForApp; // eax
  __int64 v13; // rdx
  __int128 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h]
  _BYTE v16[32]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  unsigned __int64 v18; // [rsp+A8h] [rbp+38h] BYREF
  RTL_SRWLOCK *v19; // [rsp+B0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v20; // [rsp+B8h] [rbp+48h] BYREF

  v18 = a2;
  v4 = this + 1;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::GetImpl'::`2'::impl) )
  {
    wil::AcquireSRWLockExclusive(&v20, this);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      374,
      "EnsureGlobalToolsEntry: for 0x%08x",
      a2);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      v4,
      (__int64)&v19,
      &v18);
    if ( v19 == v4->Ptr )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        379,
        "Creating new Global section");
      v14 = 0LL;
      v15 = 0LL;
      LODWORD(v19) = -1;
      v11 = (const WCHAR *)std::wstring::wstring((__int64)v16, L"Global");
      GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp((__int64)this, v11, &v19, &v14);
      v8 = GlobalToolsForApp;
      if ( GlobalToolsForApp < 0 )
      {
        v13 = 384LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)GlobalToolsForApp);
        std::vector<InputDialMenuItem>::_Tidy((__int64)&v14);
LABEL_19:
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v20);
        return v8;
      }
      GlobalToolsForApp = AppCustomizedMenuMap::_CreateAndSetGlobalToolSection((__int64)this, a2, (__int64)&v14);
      v8 = GlobalToolsForApp;
      if ( GlobalToolsForApp < 0 )
      {
        v13 = 387LL;
        goto LABEL_16;
      }
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v14);
    }
    v8 = 0;
    goto LABEL_19;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    337,
    "EnsureGlobalToolsEntry: for 0x%08x",
    a2);
  SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v20, this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    v4,
    (__int64)&v19,
    &v18);
  v5 = v19 == v4->Ptr;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v20);
  if ( !v5 )
  {
    return 0LL;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    350,
    "Creating new Global section");
  v14 = 0LL;
  v15 = 0LL;
  LODWORD(v19) = -1;
  v6 = (const WCHAR *)std::wstring::wstring((__int64)v16, L"Global");
  v7 = AppCustomizedMenuMap::_GetGlobalToolsForApp((__int64)this, v6, &v19, &v14);
  v8 = v7;
  if ( v7 >= 0 )
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v19, this);
    if ( (PVOID)*std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                   v4,
                   (__int64)&v20,
                   &v18) == v4->Ptr )
    {
      v9 = AppCustomizedMenuMap::_CreateAndSetGlobalToolSection((__int64)this, a2, (__int64)&v14);
      v8 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          363LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v9);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
        goto LABEL_8;
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v14);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    355LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v7);
LABEL_8:
  std::vector<InputDialMenuItem>::_Tidy((__int64)&v14);
  return v8;
}
