/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003A440
 * Callers:
 *     ??$QueueTask@V_lambda_1c9c69440c2b549f9790d13c067d95f3_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_1c9c69440c2b549f9790d13c067d95f3_@@@Z @ 0x180040F14 (--$QueueTask@V_lambda_1c9c69440c2b549f9790d13c067d95f3_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x1800412F0 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053594 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCRemoteTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007C62C (-InternalRelease@-$ComPtr@VCRemoteTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_NotifyFrameEvent@V_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@Z @ 0x1800977D4 (--$_NotifyFrameEvent@V_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800CE840 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UISubGroupCategorySortData@GridGrouping@@UISubGroupSortData@2@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@V4567@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18002FDE0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UISubGroupCategory.c)
 *     ??_G?$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180033660 (--_G-$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_G?$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180071CE0 (--_G-$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_E?$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180097570 (--_E-$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800E6D60 (--_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1?$CTaskWrapper@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1801B9778 (--1-$CTaskWrapper@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@UEA.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Windows::Internal::ComTaskPool::CRemoteTask *this,
        volatile int *a2)
{
  unsigned int result; // eax
  unsigned int v4; // esi
  __int64 (__fastcall *v5)(); // rbx
  __int64 v6; // r15
  __int64 v7; // r15
  __int64 v8; // r15

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference(
             (Windows::Internal::ComTaskPool::CRemoteTask *)((char *)this + 12),
             a2);
  v4 = result;
  if ( result )
    return result;
  if ( this )
  {
    v5 = *(__int64 (__fastcall **)())(*(_QWORD *)this + 32LL);
    if ( v5 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::`vector deleting destructor' )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::~CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>(this);
      operator delete(this);
      goto LABEL_28;
    }
    if ( (char *)v5 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1c9c69440c2b549f9790d13c067d95f3_>::`vector deleting destructor' )
    {
      v6 = *((_QWORD *)this + 4);
      if ( v6 )
      {
        *((_QWORD *)this + 4) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      v7 = *((_QWORD *)this + 2);
      if ( !v7 )
        goto LABEL_16;
      *((_QWORD *)this + 2) = 0LL;
LABEL_15:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
LABEL_16:
      *((_DWORD *)this + 3) = -1073741823;
      operator delete(this);
      goto LABEL_28;
    }
    if ( (char *)v5 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b833a1123963f735a57d6eca10a1194b_>::`scalar deleting destructor' )
    {
      v8 = *((_QWORD *)this + 4);
      if ( v8 )
      {
        *((_QWORD *)this + 4) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      v7 = *((_QWORD *)this + 3);
      if ( !v7 )
        goto LABEL_16;
      *((_QWORD *)this + 3) = 0LL;
      goto LABEL_15;
    }
    if ( (char *)v5 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::`scalar deleting destructor' )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::`scalar deleting destructor'(
        (__int64)this,
        (volatile int *)1);
    }
    else if ( (char *)v5 == (char *)Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor' )
    {
      Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor'(this, 1u);
    }
    else if ( (char *)v5 == (char *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor' )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        this,
        1);
    }
    else if ( (char *)v5 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vector deleting destructor' )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vector deleting destructor'(
        this,
        1LL);
    }
    else if ( (char *)v5 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`scalar deleting destructor' )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`scalar deleting destructor'(
        this,
        1LL);
    }
    else
    {
      ((void (__fastcall *)(Windows::Internal::ComTaskPool::CRemoteTask *, __int64))v5)(this, 1LL);
    }
  }
LABEL_28:
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v4;
}
