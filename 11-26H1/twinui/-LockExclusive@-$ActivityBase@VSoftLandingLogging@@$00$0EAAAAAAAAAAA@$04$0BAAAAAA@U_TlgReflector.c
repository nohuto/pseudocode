/*
 * XREFs of ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180201D40
 * Callers:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180200530 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?NotifyFailure@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802023D0 (-NotifyFailure@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ?StartActivity@SoftLandingRenderActivity@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x180205D30 (-StartActivity@SoftLandingRenderActivity@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18020614C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param.c)
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180208464 (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 */

RTL_SRWLOCK **__fastcall wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        __int64 a1,
        RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v3; // rdx
  RTL_SRWLOCK *v4; // rax
  RTL_SRWLOCK **v5; // rcx
  int v6; // edx
  int v7; // edi
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v3 )
  {
    wil::AcquireSRWLockExclusive(&v9, v3 + 33);
    v4 = v9;
    v5 = &v9;
    v6 = 0;
    v7 = 1;
  }
  else
  {
    v4 = 0LL;
    v5 = &v10;
    v7 = 0;
    v6 = 2;
  }
  *a2 = v4;
  *v5 = 0LL;
  if ( v6 )
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
  if ( v7 )
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v9);
  return a2;
}
