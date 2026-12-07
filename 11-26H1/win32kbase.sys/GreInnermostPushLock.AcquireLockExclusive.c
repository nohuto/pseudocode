/*
 * XREFs of ?AcquireLockExclusive@GreInnermostPushLock@@QEAAXXZ
 * Callers:
 *     ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?vReleaseVis@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CF@@@YAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall GreInnermostPushLock::AcquireLockExclusive(PULONG_PTR PushLock)
{
  struct _GRETHREAD *v2; // rax
  unsigned __int64 v3; // rcx
  struct _GRETHREAD *v4; // rbx
  __int64 v5; // rdx
  int v6; // r8d
  int v7; // eax

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  PushLock[1] = (unsigned __int64)PsGetCurrentThreadId();
  GrepAcquireLockValidate<37>();
  v2 = GreGetCurrentThreadCrossSessionCheck();
  v3 = 0LL;
  v4 = v2;
  if ( v2 )
  {
    v5 = *(_QWORD *)v2;
    if ( (*(_QWORD *)v2 & 0xFFFFFFC000000000uLL) != 0 && (v5 & 0x4000000000LL) == 0 )
    {
      v6 = 38;
      do
      {
        v7 = v3;
        if ( ((1LL << v3) & 0xFFFFFFDFFFFFFFFFuLL & v5) == 0 )
        {
          v7 = v6;
        }
        ++v3;
        v6 = v7;
      }
      while ( v3 < 0x40 );
      if ( v7 > 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v3, v5);
      }
    }
    *(_QWORD *)v4 |= 0x4000000000uLL;
  }
}
