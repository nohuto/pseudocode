/*
 * XREFs of ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180240C70
 * Callers:
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180232F54 (-AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspec.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VMenuSection@@@std@@@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMenuSection@@@1@QEAV21@AEBV21@@Z @ 0x1801476B0 (--$_Emplace_reallocate@AEBV-$shared_ptr@VMenuSection@@@std@@@-$vector@V-$shared_ptr@VMenuSection.c)
 *     ??$?0AEAPEAUHWND__@@@?$_Ref_count_obj2@VMenuSection@@@std@@QEAA@AEAPEAUHWND__@@@Z @ 0x180238F24 (--$-0AEAPEAUHWND__@@@-$_Ref_count_obj2@VMenuSection@@@std@@QEAA@AEAPEAUHWND__@@@Z.c)
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x18023D9B0 (--$_Try_emplace@AEBQEAUHWND__@@$$V@-$map@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$.c)
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x18023DAB4 (--$_Try_emplace@AEBQEAUHWND__@@$$V@-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@P.c)
 *     ?Add@?$AgileEventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180240BD4 (-Add@-$AgileEventSource@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U-$InvokeModeOpt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::AddMenuSection(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        IUnknown *a4,
        struct IUnknown **a5,
        volatile signed __int32 *a6)
{
  volatile signed __int32 *v8; // r14
  volatile signed __int32 *v9; // rdi
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v15; // rax
  const char *v16; // r9
  _QWORD *v17; // rcx
  volatile signed __int32 **v18; // rdx
  volatile signed __int32 v19; // ebx
  volatile signed __int32 *v20; // rdi
  unsigned __int64 v21; // r9
  RTL_SRWLOCK *v22; // [rsp+30h] [rbp-58h] BYREF
  volatile signed __int32 *v23; // [rsp+38h] [rbp-50h] BYREF
  std::_Ref_count_base *v24; // [rsp+40h] [rbp-48h]
  _BYTE v25[64]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  void *v27; // [rsp+90h] [rbp+8h]
  unsigned int v28; // [rsp+90h] [rbp+8h]
  unsigned __int64 v29; // [rsp+98h] [rbp+10h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+18h] BYREF

  v30 = a3;
  v29 = a2;
  wil::AcquireSRWLockExclusive(&v22, (RTL_SRWLOCK *)a1);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x195u,
    "AddMenuSection: to 0x%08x",
    v29);
  v27 = operator new(0x58uLL);
  v8 = (volatile signed __int32 *)std::_Ref_count_obj2<MenuSection>::_Ref_count_obj2<MenuSection>((__int64)v27, &v30);
  v9 = v8 + 4;
  v23 = v8 + 4;
  v24 = (std::_Ref_count_base *)v8;
  if ( v8 == (volatile signed __int32 *)-16LL )
  {
    v10 = -2147024882;
    v11 = 2147942414LL;
    v12 = 409LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)v11);
    if ( v8 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
    return v10;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x2Fu,
    "Initialize Menu Section");
  v13 = Microsoft::WRL::AgileEventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::Add(
          (__int64)(v8 + 12),
          a4,
          a5);
  v10 = v13;
  if ( v13 < 0 )
  {
    v11 = (unsigned int)v13;
    v12 = 410LL;
    goto LABEL_5;
  }
  try
  {
    v15 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
            (__int64 *)(a1 + 8),
            (__int64)v25,
            &v29);
    v17 = (_QWORD *)(*(_QWORD *)v15 + 40LL);
    v18 = *(volatile signed __int32 ***)(*(_QWORD *)v15 + 48LL);
    if ( v18 == *(volatile signed __int32 ***)(*(_QWORD *)v15 + 56LL) )
    {
      std::vector<std::shared_ptr<MenuSection>>::_Emplace_reallocate<std::shared_ptr<MenuSection> const &>(
        v17,
        (__int64)v18,
        &v23);
      v8 = (volatile signed __int32 *)v24;
      v9 = v23;
    }
    else
    {
      *v18 = 0LL;
      v18[1] = 0LL;
      if ( v8 )
        _InterlockedIncrement(v8 + 2);
      *v18 = v9;
      v18[1] = v8;
      v17[1] += 16LL;
    }
  }
  catch ( ... )
  {
    v28 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x19F,
            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            v16);
    if ( v24 )
      std::_Ref_count_base::_Decref(v24);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
    return v28;
  }
  v19 = *(_DWORD *)(*(_QWORD *)std::map<HWND__ *,unsigned int>::_Try_emplace<HWND__ * const &,>(
                                 (__int64 *)(a1 + 24),
                                 (__int64)v25,
                                 &v29,
                                 (unsigned __int64)v16)
                  + 40LL);
  *v9 = v19;
  v20 = a6;
  *a6 = v19;
  *(_DWORD *)(*(_QWORD *)std::map<HWND__ *,unsigned int>::_Try_emplace<HWND__ * const &,>(
                           (__int64 *)(a1 + 24),
                           (__int64)v25,
                           &v29,
                           v21)
            + 40LL) = v19 + 1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x1A5u,
    "Menu Section created with section Id : %d",
    *v20);
  if ( v8 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
  return 0LL;
}
