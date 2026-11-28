/*
 * XREFs of ??$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPEAGAEA_N1@Z @ 0x1801F17A8
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801F5164 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?SetStopResult@ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z @ 0x18005F3FC (-SetStopResult@ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z.c)
 *     ?LockExclusive@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006B640 (-LockExclusive@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 */

void __fastcall AutoplayUITelemetry::VolumeAutoplaySniffComplete::StopWithResult<unsigned short * &,bool &,bool &>(
        AutoplayUITelemetry::VolumeAutoplaySniffComplete *this,
        int a2,
        const unsigned __int16 **a3,
        bool *a4,
        bool *a5)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<1,35184372088832,5>::LockExclusive((__int64)this, &SRWLock);
  wil::ActivityBase<1,35184372088832,5>::ActivityData::SetStopResult(*((_QWORD *)this + 6), a2, 0LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  AutoplayUITelemetry::VolumeAutoplaySniffComplete::Stop(this, *a3, *a4, *a5);
}
