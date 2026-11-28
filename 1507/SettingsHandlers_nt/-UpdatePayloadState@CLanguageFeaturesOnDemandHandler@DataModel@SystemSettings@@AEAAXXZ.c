/*
 * XREFs of ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x18013DBE0
 * Callers:
 *     ??$ResultFromException@V_lambda_13f729aac2d1164ae45375f59ce1a4e7_@@@wil@@YAJ$$QEAV_lambda_13f729aac2d1164ae45375f59ce1a4e7_@@@Z @ 0x1800ED0D0 (--$ResultFromException@V_lambda_13f729aac2d1164ae45375f59ce1a4e7_@@@wil@@YAJ$$QEAV_lambda_13f729.c)
 *     ??$ResultFromException@V_lambda_339e87fad4182db34707ab50f89a5d34_@@@wil@@YAJ$$QEAV_lambda_339e87fad4182db34707ab50f89a5d34_@@@Z @ 0x1800ED16C (--$ResultFromException@V_lambda_339e87fad4182db34707ab50f89a5d34_@@@wil@@YAJ$$QEAV_lambda_339e87.c)
 *     ??$ResultFromException@V_lambda_b5d12a737d16d04ae92975bb8fa1ac62_@@@wil@@YAJ$$QEAV_lambda_b5d12a737d16d04ae92975bb8fa1ac62_@@@Z @ 0x1800ED268 (--$ResultFromException@V_lambda_b5d12a737d16d04ae92975bb8fa1ac62_@@@wil@@YAJ$$QEAV_lambda_b5d12a.c)
 *     ??$ResultFromException@V_lambda_17e859608aaaba9a5ccc550d32ddfff2_@@@wil@@YAJ$$QEAV_lambda_17e859608aaaba9a5ccc550d32ddfff2_@@@Z @ 0x18013CA00 (--$ResultFromException@V_lambda_17e859608aaaba9a5ccc550d32ddfff2_@@@wil@@YAJ$$QEAV_lambda_17e859.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005D20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180008C30 (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ??$GetMinimumPayloadStateForBestMatches@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@3@1@Z @ 0x18011B9D8 (--$GetMinimumPayloadStateForBestMatches@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_type.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::UpdatePayloadState(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *this)
{
  __int64 v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+40h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 28, &v3);
  *((_DWORD *)this + 58) = CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum PayloadType>>>>(
                             v2,
                             (__int64)this + 240,
                             *((unsigned int **)this + 38),
                             *((_QWORD *)this + 39));
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v3);
}
