/*
 * XREFs of ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 * Callers:
 *     ?RemoveDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??0?$vector@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@V?$initializer_list@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@1@AEBV?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@1@@Z
 *     ??0_lambda_8310241115156db3d8926b31d9f5a4c3_@@QEAA@PEAV?$SimpleVectorIterator@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@V?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@4Collections@Foundation@5@UDisplayRegionIdLifetimeTraits@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAEAEAV_lambda_08f4cb743079a90dc8e15f092a1add52_@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentDesktopCollection@CVirtualDesktopManager@@AEAA?AV?$vector@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ
 *     ?GetSwitcherType@CVirtualDesktopManager@@AEAA?AW4SwitcherType@VirtualDesktop@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ
 *     ?Stop@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0W4SwitcherType@3@@Z
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 *     ?UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@V?$vector@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::details::ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___::_ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___
 *     wil::scope_exit__lambda_4be18ebf708cd778800d3ace51194f58___
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CVirtualDesktopManager::RemoveDesktopInternal(
        CVirtualDesktopManager *this,
        struct IUnknown *a2,
        struct IVirtualDesktop *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  BOOL v12; // r15d
  __int128 *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  unsigned int i; // ebx
  __int64 v17; // rax
  int updated; // r14d
  __int64 **v19; // rax
  __int64 v20; // rdx
  _QWORD *CurrentDesktopCollection; // rax
  int v22; // eax
  int SwitcherType; // eax
  __int64 *v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  struct IUnknown *v27; // [rsp+40h] [rbp-C0h] BYREF
  struct IVirtualDesktop *v28; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v31[48]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v32[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v33[3]; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v34; // [rsp+B8h] [rbp-48h] BYREF
  volatile signed __int32 *v35[42]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v27 = a2;
  v28 = a3;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"VirtualDesktopDestroyedActivity");
  v35[0] = (volatile signed __int32 *)&VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::`vftable';
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::StartActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity *)v35);
  v4 = CVirtualDesktopManager::_CheckDesktopRemovalPreconditions(
         (CVirtualDesktopManager *)((char *)this - 8),
         v27,
         (struct IUnknown *)v28);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v8 = (__int64 *)*((_QWORD *)this + 13);
    if ( !v8 )
    {
      v5 = -2147417848;
      v6 = 2147549448LL;
      v7 = 1063LL;
      goto LABEL_5;
    }
    v25 = 0LL;
    v9 = *v8;
    v25 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v9 + 24))(v8, &v25);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v12 = SHIsSameObject(v27, *((struct IUnknown **)this + 22));
      v10 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, struct IVirtualDesktop *))(**((_QWORD **)this + 15)
                                                                                           + 32LL))(
              *((_QWORD *)this + 15),
              v27,
              v28);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v13 = (__int128 *)_lambda_8310241115156db3d8926b31d9f5a4c3_::_lambda_8310241115156db3d8926b31d9f5a4c3_(
                            &v34,
                            (__int64)this - 8,
                            (__int64)&v27,
                            (__int64)&v28);
        wil::scope_exit__lambda_4be18ebf708cd778800d3ace51194f58___((__int64)v31, v13);
        v29 = 0;
        v14 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v25 + 24))(v25, &v29);
        v5 = v14;
        if ( v14 >= 0 )
        {
          for ( i = 0; i < v29; ++i )
          {
            v26 = 0LL;
            v17 = *v25;
            v26 = 0LL;
            updated = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v17 + 32))(
                        v25,
                        i,
                        &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                        &v26);
            if ( updated < 0 )
            {
              v20 = 1082LL;
              goto LABEL_28;
            }
            if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, struct IUnknown *))(**((_QWORD **)this + 14) + 32LL))(
                   *((_QWORD *)this + 14),
                   v26,
                   v27) )
            {
              updated = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IVirtualDesktop *))(**((_QWORD **)this + 14)
                                                                                             + 40LL))(
                          *((_QWORD *)this + 14),
                          v26,
                          v28);
              if ( updated < 0 )
              {
                v20 = 1085LL;
                goto LABEL_28;
              }
              if ( v12 )
              {
                wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
                  &v30,
                  (struct IInspectable *)v28);
                v32[0] = &v30;
                v32[1] = (__int64 *)v31;
                v19 = std::vector<wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>>::vector<wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>>(
                        v33,
                        v32);
                updated = CVirtualDesktopManager::UpdateViewVisibility((__int64)this - 8, v26, v19);
                `eh vector destructor iterator'(
                  (char *)&v30,
                  8LL,
                  1LL,
                  (void (__fastcall *)(char *))wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>);
                if ( updated < 0 )
                {
                  v20 = 1088LL;
LABEL_28:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v20,
                    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                    (const char *)(unsigned int)updated);
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v26);
                  wil::details::ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___::_ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___((__int64)v31);
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
                  v5 = updated;
                  goto LABEL_39;
                }
              }
              else
              {
                CurrentDesktopCollection = (_QWORD *)CVirtualDesktopManager::GetCurrentDesktopCollection(
                                                       (__int64)this - 8,
                                                       (__int64)v33);
                updated = CVirtualDesktopManager::UpdateViewVisibility((__int64)this - 8, v26, CurrentDesktopCollection);
                if ( updated < 0 )
                {
                  v20 = 1092LL;
                  goto LABEL_28;
                }
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v26);
          }
          if ( v12
            && (v14 = CVirtualDesktopManager::SwitchDesktopInternalPrivate((__int64)this - 8, (struct IUnknown *)v28, 0),
                v5 = v14,
                v14 < 0) )
          {
            v15 = 1099LL;
          }
          else
          {
            v14 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 12) + 64LL))(
                    *((_QWORD *)this + 12),
                    v27);
            v5 = v14;
            if ( v14 >= 0 )
            {
              v22 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 17) + 56LL))(
                      *((_QWORD *)this + 17),
                      v27);
              if ( v22 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1106LL,
                  (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                  (const char *)(unsigned int)v22);
              }
              v31[24] = 0;
              v14 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, struct IVirtualDesktop *))(**((_QWORD **)this + 15) + 48LL))(
                      *((_QWORD *)this + 15),
                      v27,
                      v28);
              v5 = v14;
              if ( v14 >= 0 )
              {
                SwitcherType = CVirtualDesktopManager::GetSwitcherType((__int64)this - 8);
                VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::Stop(
                  (__int64)v35,
                  v27,
                  (__int64)v28,
                  SwitcherType);
                wil::details::ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___::_ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___((__int64)v31);
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
                v5 = 0;
                goto LABEL_39;
              }
              v15 = 1109LL;
            }
            else
            {
              v15 = 1102LL;
            }
          }
        }
        else
        {
          v15 = 1078LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          (const char *)(unsigned int)v14);
        wil::details::ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___::_ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___((__int64)v31);
        goto LABEL_9;
      }
      v11 = 1070LL;
    }
    else
    {
      v11 = 1066LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v10);
LABEL_9:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
    goto LABEL_39;
  }
  v6 = (unsigned int)v4;
  v7 = 1062LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)v6);
LABEL_39:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::~VirtualDesktopDestroyedActivity(v35);
  return v5;
}
