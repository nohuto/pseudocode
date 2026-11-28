/*
 * XREFs of ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x180043414
 * Callers:
 *     Shell_NotifyIconW @ 0x180043660 (Shell_NotifyIconW.c)
 *     ??1ExecutePinVerb@OneStartTelemetry@@QEAA@XZ @ 0x1805BD414 (--1ExecutePinVerb@OneStartTelemetry@@QEAA@XZ.c)
 *     ??1ExecuteUnpinVerb@OneStartTelemetry@@QEAA@XZ @ 0x1805BD440 (--1ExecuteUnpinVerb@OneStartTelemetry@@QEAA@XZ.c)
 *     ??1GetPinUnpinVerbForTile@OneStartTelemetry@@QEAA@XZ @ 0x1805BD46C (--1GetPinUnpinVerbForTile@OneStartTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180042A98 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?ReportStopActivity@?$ActivityBase@$00$0A@$04@wil@@AEAAXJ@Z @ 0x1800432B4 (-ReportStopActivity@-$ActivityBase@$00$0A@$04@wil@@AEAAXJ@Z.c)
 *     ?SetStopResult@ActivityData@?$ActivityBase@$00$0A@$04@wil@@QEAA_NJPEAJ@Z @ 0x1801E7684 (-SetStopResult@ActivityData@-$ActivityBase@$00$0A@$04@wil@@QEAA_NJPEAJ@Z.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0A@$04@wil@@@details@wil@@QEAAXXZ @ 0x180253FA8 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0A@$04@wil@@@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<1,0,5>::Destroy(_QWORD *a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 39;
  v3 = 1;
  if ( !a1[39] )
    goto LABEL_2;
  wil::ActivityBase<1,0,5>::LockExclusive((__int64)a1, &SRWLock);
  if ( !*v1 || *(_DWORD *)*v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<1,0,5>::ActivityData>::reset(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
LABEL_2:
    v4 = (_DWORD *)a1[6];
    if ( *v4 == 1 )
    {
      LODWORD(SRWLock) = v4[23];
      v5 = 2147942974LL;
      if ( (int)SRWLock < 0 )
        v5 = (unsigned int)SRWLock;
      wil::ActivityBase<1,0,5>::ActivityData::SetStopResult(v4, v5, &SRWLock);
      wil::ActivityBase<1,0,5>::ReportStopActivity(
        (Shell32LoggingTelemetry::ShellNotifyIcon *)a1,
        (PVOID)(unsigned int)SRWLock,
        v6);
    }
  }
}
