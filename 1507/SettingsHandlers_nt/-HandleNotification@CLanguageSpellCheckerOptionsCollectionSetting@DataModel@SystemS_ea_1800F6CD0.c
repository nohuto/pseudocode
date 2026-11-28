/*
 * XREFs of ?HandleNotification@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x1800F6CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005D20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180008C30 (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B8C3C (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$shared_ptr@VCTextServicesData@@@std@@QEAA@$$T@Z @ 0x1800ED660 (--0-$shared_ptr@VCTextServicesData@@@std@@QEAA@$$T@Z.c)
 *     ??4?$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F0954 (--4-$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG@Z @ 0x1800F3530 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::HandleNotification(
        RTL_SRWLOCK *a1)
{
  std::_Ref_count_base *v2; // rcx
  unsigned __int16 **v3; // rdx
  std::_Ref_count_base *Ptr; // rsi
  PVOID v5; // rcx
  __int128 v6; // [rsp+28h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+40h] [rbp-10h]
  RTL_SRWLOCK *v9; // [rsp+70h] [rbp+20h] BYREF

  v6 = 0LL;
  std::shared_ptr<CTextServicesData>::shared_ptr<CTextServicesData>(&v7);
  std::shared_ptr<CTextServicesData>::operator=(&v6, &v7);
  v2 = v8;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  v3 = &qword_180372E50;
  if ( (unsigned __int64)qword_180372E68 >= 8 )
    v3 = (unsigned __int16 **)qword_180372E50;
  if ( (int)CLanguageSpecificOptionSingleton<CTextServicesData>::EnsureDataInstanceIsUpToDate(
              (struct _WNF_STATE_NAME)v2,
              (__int64)v3) < 0 )
  {
    Ptr = (std::_Ref_count_base *)*((_QWORD *)&v6 + 1);
  }
  else
  {
    std::shared_ptr<CHandWritingData>::operator=((__int64)&v6, (__int64 *)&xmmword_180372E40);
    wil::srwlock::lock_exclusive(a1 + 28, &v9);
    Ptr = (std::_Ref_count_base *)a1[30].Ptr;
    a1[30].Ptr = *(PVOID *)((char *)&v6 + 8);
    *((_QWORD *)&v6 + 1) = Ptr;
    v5 = a1[29].Ptr;
    a1[29].Ptr = (PVOID)v6;
    *(_QWORD *)&v6 = v5;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v9);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a1[-4].Ptr + 1))(a1 - 4, 0LL);
  }
  if ( Ptr )
    std::_Ref_count_base::_Decref(Ptr);
}
