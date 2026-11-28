/*
 * XREFs of ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x1800AE464
 * Callers:
 *     sub_1800AE2D0 @ 0x1800AE2D0 (sub_1800AE2D0.c)
 *     sub_1805DDD54 @ 0x1805DDD54 (sub_1805DDD54.c)
 *     sub_1805DDE18 @ 0x1805DDE18 (sub_1805DDE18.c)
 *     sub_1805DE0F8 @ 0x1805DE0F8 (sub_1805DE0F8.c)
 * Callees:
 *     ?SetStopResult@ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA_NJPEAJ@Z @ 0x180006E78 (-SetStopResult@ActivityData@-$ActivityBase@$0A@$0A@$04@wil@@QEAA_NJPEAJ@Z.c)
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180042A98 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     ?ReportStopActivity@?$ActivityBase@$0A@$0A@$04@wil@@AEAAXJ@Z @ 0x1800AE3D0 (-ReportStopActivity@-$ActivityBase@$0A@$0A@$04@wil@@AEAAXJ@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall wil::ActivityBase<0,0,5>::Stop(__int64 a1)
{
  bool v2; // di
  const struct _TlgProvider_t *v3; // rdi
  DWORD CurrentThreadId; // eax
  DWORD v5; // [rsp+30h] [rbp-9h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-1h] BYREF
  char pData[32]; // [rsp+40h] [rbp+7h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+60h] [rbp+27h]
  int v9; // [rsp+68h] [rbp+2Fh]
  int v10; // [rsp+6Ch] [rbp+33h]
  DWORD *v11; // [rsp+70h] [rbp+37h]
  int v12; // [rsp+78h] [rbp+3Fh]
  int v13; // [rsp+7Ch] [rbp+43h]

  wil::ActivityBase<1,0,5>::LockExclusive(a1, &SRWLock);
  v2 = wil::ActivityBase<0,0,5>::ActivityData::SetStopResult(*(_QWORD *)(a1 + 48), 0, &v5);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v2 )
  {
    wil::ActivityBase<0,0,5>::ReportStopActivity((TileDataLayerItemWrappersTelemetry::TileCommit *)a1);
  }
  else
  {
    v3 = *(const struct _TlgProvider_t **)(*(_QWORD *)(a1 + 48) + 40LL);
    if ( *(_DWORD *)v3 > 5u )
    {
      LODWORD(SRWLock) = 0;
      v10 = 0;
      p_SRWLock = &SRWLock;
      v9 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v13 = 0;
      v5 = CurrentThreadId;
      v11 = &v5;
      v12 = 4;
      TlgWrite(v3, &unk_1806505D6, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
