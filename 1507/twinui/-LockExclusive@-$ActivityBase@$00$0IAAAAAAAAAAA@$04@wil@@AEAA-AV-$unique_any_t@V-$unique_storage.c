/*
 * XREFs of ?LockExclusive@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800741C4
 * Callers:
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18001A930 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 *     ?Stop@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18001D1C4 (-Stop@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?StopActivity@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@MEAAXXZ @ 0x18001D270 (-StopActivity@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAAXXZ @ 0x18001D3A8 (-StartActivity@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@$0A@$0A@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180073F50 (-NotifyFailure@-$ActivityBase@$0A@$0A@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180074238 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ @ 0x180074288 (-zInternalStop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ @ 0x1800742C8 (-zInternalStart@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x180074328 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ??1CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAA@XZ @ 0x1801BC5C0 (--1CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAA@XZ.c)
 *     ?zInternalStop@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1801BC684 (-zInternalStop@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18024F870 (-NotifyFailure@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     ?LockExclusive@ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@XZ @ 0x1800132EC (-LockExclusive@ActivityData@-$ActivityBase@$0A@$0A@$04@wil@@QEAA-AV-$unique_any_t@V-$unique_stor.c)
 */

_QWORD *__fastcall wil::ActivityBase<1,140737488355328,5>::LockExclusive(__int64 a1, _QWORD *a2)
{
  __int64 *p_SRWLock; // rcx
  char v4; // bl
  __int64 v5; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK v10; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(SRWLock) = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v7 = *(_QWORD *)(a1 + 312);
    v4 = 1;
    if ( v7 )
      v8 = v7 + 8;
    else
      v8 = 0LL;
    p_SRWLock = (__int64 *)wil::ActivityBase<0,0,5>::ActivityData::LockExclusive(v8, (__int64)&v10);
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = (__int64 *)&SRWLock;
    v4 = 2;
  }
  v5 = *p_SRWLock;
  *p_SRWLock = 0LL;
  *a2 = v5;
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v4 & 1) != 0 && v10 )
    ReleaseSRWLockExclusive(v10);
  return a2;
}
