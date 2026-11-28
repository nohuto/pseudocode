/*
 * XREFs of ?SetStopResult@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXJPEAJ@Z @ 0x180273B54
 * Callers:
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x180273D34 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     _lambda_6b3b00fe5805338099d5f550fbc0f256_::operator() @ 0x18050D920 (_lambda_6b3b00fe5805338099d5f550fbc0f256_--operator().c)
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x18050E02C (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18050E36C (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x18050E60C (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x18050FBA0 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800735D8 (-LockExclusive@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 *     ?SetStopResult@ActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z @ 0x1801BC750 (-SetStopResult@ActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z.c)
 */

void __fastcall wil::ActivityBase<1,70368744177664,5>::SetStopResult(__int64 a1, int a2, RTL_SRWLOCK *a3)
{
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+18h] BYREF

  SRWLock = a3;
  wil::ActivityBase<1,70368744177664,5>::LockExclusive(a1, &SRWLock);
  wil::ActivityBase<1,70368744177664,5>::ActivityData::SetStopResult(*(_QWORD *)(a1 + 48), a2, 0LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
