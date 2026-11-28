/*
 * XREFs of ?LockExclusive@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18030EF08
 * Callers:
 *     ?Destroy@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18030E5AC (-Destroy@-$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?NotifyFailure@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18030EFA0 (-NotifyFailure@-$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflector.c)
 *     ?zInternalStop@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18031298C (-zInternalStop@-$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflector.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK **__fastcall wil::ActivityBase<ModernShareLogging,1,35184372088832,5,50331648,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        __int64 a1,
        RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v3; // rdx
  RTL_SRWLOCK **v4; // rcx
  char v5; // bl
  RTL_SRWLOCK *v6; // rax
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v8) = 0;
  v3 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v3 )
  {
    wil::AcquireSRWLockExclusive(&v8, v3 + 33);
    v4 = &v8;
    v5 = 1;
    v6 = v8;
  }
  else
  {
    v4 = &v9;
    v5 = 2;
    v6 = 0LL;
  }
  *a2 = v6;
  *v4 = 0LL;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v9);
  }
  if ( (v5 & 1) != 0 )
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
  return a2;
}
