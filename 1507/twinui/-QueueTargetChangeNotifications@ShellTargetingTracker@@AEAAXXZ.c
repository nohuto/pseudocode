/*
 * XREFs of ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180041F40
 * Callers:
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x18001C500 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18001C75C (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x18001C7D0 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180042390 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UISubGroupCategorySortData@GridGrouping@@UISubGroupSortData@2@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@V4567@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18002FDE0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UISubGroupCategory.c)
 *     ??_G?$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180033660 (--_G-$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x180037750 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??_G?$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180071CE0 (--_G-$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18007AA24 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180097570 (--_E-$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800E6D60 (--_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x18013B412 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18013B442 (AcquireSRWLockShared_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CTaskWrapper@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1801B9778 (--1-$CTaskWrapper@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@UEA.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

void __fastcall ShellTargetingTracker::QueueTargetChangeNotifications(ShellTargetingTracker *this)
{
  int v1; // ebp
  IUnknown_vtbl *v3; // rdi
  int v4; // r14d
  IUnknown_vtbl *v5; // r14
  unsigned int v6; // r12d
  IUnknown *v7; // rbx
  IUnknown *v8; // rax
  IUnknown *v9; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v10; // r15
  volatile int *v11; // rdx
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rsi
  __int64 (__fastcall *AddRef)(__int64, char); // rsi
  IUnknown_vtbl *v14; // r15
  IUnknown_vtbl *v15; // r15
  IUnknown_vtbl *v16; // r15
  IUnknown_vtbl *v17; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  IUnknown_vtbl *v19; // [rsp+90h] [rbp+8h] BYREF
  IUnknown_vtbl *v20; // [rsp+98h] [rbp+10h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+18h]

  v1 = *((_DWORD *)this + 68);
  v3 = 0LL;
  v20 = 0LL;
  if ( v1 == 1 )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v20, (char *)this + 264);
    v3 = v20;
  }
  v19 = 0LL;
  AcquireSRWLockShared_0((PSRWLOCK)this + 22);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         &v19,
         (__int64 *)this + 23);
  ReleaseSRWLockShared_0((PSRWLOCK)this + 22);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x100,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_52;
  }
  v5 = v19;
  if ( v19 )
    (*((void (__fastcall **)(IUnknown_vtbl *))v19->QueryInterface + 1))(v19);
  if ( v3 )
    (*((void (__fastcall **)(IUnknown_vtbl *))v3->QueryInterface + 1))(v3);
  v6 = *((_DWORD *)this + 41);
  v7 = 0LL;
  v21 = 0LL;
  v8 = (IUnknown *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v10 = Microsoft::WRL::Details::ModuleBase::module_;
    v8->__vftable = (IUnknown_vtbl *)&IMiracastDeviceChallengeListener::`vftable';
    v8->__vftable = (IUnknown_vtbl *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    HIDWORD(v8[1].__vftable) = 1;
    if ( v10 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v10 + 8LL))(v10);
    v9->__vftable = (IUnknown_vtbl *)&Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1c9c69440c2b549f9790d13c067d95f3_>::`vftable';
    v9[2].__vftable = v5;
    if ( v5 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v5->QueryInterface + 1))(v5);
    LODWORD(v9[3].__vftable) = v1;
    v9[4].__vftable = v3;
    if ( v3 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v3->QueryInterface + 1))(v3);
    v7 = v9;
  }
  v21 = 0LL;
  Windows::Internal::ComTaskPool::RunTask(3u, 2u, v6, 0, v7, 0LL);
  if ( v7 )
  {
    Release = v7->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
              (Microsoft::WRL::Details *)((char *)&v7[1].__vftable + 4),
              v11) )
      {
        AddRef = (__int64 (__fastcall *)(__int64, char))v7->__vftable[1].AddRef;
        if ( AddRef == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::`vector deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::~CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>(v7);
          operator delete(v7);
          goto LABEL_45;
        }
        if ( AddRef == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1c9c69440c2b549f9790d13c067d95f3_>::`vector deleting destructor' )
        {
          v14 = v7[4].__vftable;
          if ( v14 )
          {
            v7[4].__vftable = 0LL;
            (*((void (__fastcall **)(IUnknown_vtbl *))v14->QueryInterface + 2))(v14);
          }
          v15 = v7[2].__vftable;
          if ( !v15 )
            goto LABEL_28;
          v7[2].__vftable = 0LL;
        }
        else
        {
          if ( AddRef != Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b833a1123963f735a57d6eca10a1194b_>::`scalar deleting destructor' )
          {
            if ( (char *)AddRef == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::`scalar deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::`scalar deleting destructor'(
                (__int64)v7,
                (volatile int *)1);
            }
            else if ( (char *)AddRef == (char *)Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor'(
                (Windows::Internal::ComTaskPool::CRemoteTask *)v7,
                1u);
            }
            else if ( (char *)AddRef == (char *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor' )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
                v7,
                1);
            }
            else if ( (char *)AddRef == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vector deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vector deleting destructor'(
                v7,
                1LL);
            }
            else if ( (char *)AddRef == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`scalar deleting destructor' )
            {
              Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`scalar deleting destructor'(
                v7,
                1LL);
            }
            else
            {
              AddRef((__int64)v7, 1);
            }
LABEL_45:
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
            goto LABEL_48;
          }
          v16 = v7[4].__vftable;
          if ( v16 )
          {
            v7[4].__vftable = 0LL;
            (*((void (__fastcall **)(IUnknown_vtbl *))v16->QueryInterface + 2))(v16);
          }
          v15 = v7[3].__vftable;
          if ( !v15 )
          {
LABEL_28:
            HIDWORD(v7[1].__vftable) = -1073741823;
            operator delete(v7);
            goto LABEL_45;
          }
          v7[3].__vftable = 0LL;
        }
        (*((void (__fastcall **)(IUnknown_vtbl *))v15->QueryInterface + 2))(v15);
        goto LABEL_28;
      }
    }
    else
    {
      ((void (__fastcall *)(IUnknown *))Release)(v7);
    }
  }
LABEL_48:
  if ( v3 )
    (*((void (__fastcall **)(IUnknown_vtbl *))v3->QueryInterface + 2))(v3);
  if ( v5 )
    (*((void (__fastcall **)(IUnknown_vtbl *))v5->QueryInterface + 2))(v5);
LABEL_52:
  v17 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v17->QueryInterface + 2))(v17);
  }
  if ( v3 )
    (*((void (__fastcall **)(IUnknown_vtbl *))v3->QueryInterface + 2))(v3);
}
