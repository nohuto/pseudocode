/*
 * XREFs of _lambda_f057a6451cf0c3b95d310040418d398a_::operator() @ 0x18011CDA0
 * Callers:
 *     ??$ResultFromException@V_lambda_f057a6451cf0c3b95d310040418d398a_@@@wil@@YAJ$$QEAV_lambda_f057a6451cf0c3b95d310040418d398a_@@@Z @ 0x18011BCC4 (--$ResultFromException@V_lambda_f057a6451cf0c3b95d310040418d398a_@@@wil@@YAJ$$QEAV_lambda_f057a6.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005D20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180008C30 (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ??$?0$05@LanguageFeaturesRegistrar@@QEAA@AEAY05$$CBW4PayloadType@@@Z @ 0x18011B39C (--$-0$05@LanguageFeaturesRegistrar@@QEAA@AEAY05$$CBW4PayloadType@@@Z.c)
 *     ??$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z @ 0x18011C928 (--$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z.c)
 *     ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x18011CAC8 (--1LanguageFeaturesRegistrar@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_f057a6451cf0c3b95d310040418d398a_::operator()(RTL_SRWLOCK **a1, void *a2)
{
  RTL_SRWLOCK *v3; // rdx
  _BYTE v4[48]; // [rsp+28h] [rbp-30h] BYREF
  RTL_SRWLOCK *v5; // [rsp+60h] [rbp+8h] BYREF

  LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
    (LanguageFeaturesRegistrar *)v4,
    (const enum PayloadType (*)[6])a2);
  wil::srwlock::lock_exclusive(*a1 + 21, &v5);
  v3 = *a1;
  if ( (unsigned int)(HIDWORD((*a1)[22].Ptr) - 1) > 1 )
  {
    LODWORD(v3[22].Ptr) = 0;
  }
  else
  {
    std::swap<LanguageFeaturesRegistrar>((__int64)&v3[23], (__int64)v4);
    LODWORD((*a1)[22].Ptr) = 2;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v5);
  LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar((LanguageFeaturesRegistrar *)v4);
}
