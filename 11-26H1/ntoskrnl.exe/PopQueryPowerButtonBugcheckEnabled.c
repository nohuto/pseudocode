/*
 * XREFs of PopQueryPowerButtonBugcheckEnabled
 * Callers:
 *     PopPowerButtonWorkCallback
 *     PopPowerInformationInternal
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     DbgPrintEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 PopQueryPowerButtonBugcheckEnabled()
{
  struct _KTHREAD *CurrentThread; // rax
  void *v1; // rdx
  AutoBoost *v2; // rbx
  int v3; // esi
  unsigned int v4; // ebx
  unsigned int v5; // edi
  char v6; // al

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v2 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopPowerButtonBugcheckLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPowerButtonBugcheckLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&PopPowerButtonBugcheckLock, 0LL, v2, &PopPowerButtonBugcheckLock);
  }
  if ( v2 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v2, v1);
    }
    else
    {
      *((_BYTE *)v2 + 10) = 1;
    }
  }
  v3 = PopPowerButtonBugcheckConfig;
  v4 = PopPowerButtonLiveDumpConfig;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPowerButtonBugcheckLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PopPowerButtonBugcheckLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopPowerButtonBugcheckLock);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
  {
    v5 = 0;
    v6 = 0;
    goto LABEL_14;
  }
  if ( v3 == 2 )
  {
    v5 = 1;
    v6 = 1;
LABEL_14:
    LOBYTE(word_140F0D498) = v6;
    goto LABEL_15;
  }
  v5 = 0;
  LOBYTE(word_140F0D498) = 0;
LABEL_15:
  if ( (v4 & 1) != 0 && ((v4 & 0xF0) > 0x60 || (v4 & 0xE0) == 0) )
  {
    v4 = v4 & 0xFFFFFF0F | 0x50;
    DbgPrintEx(
      0x92u,
      2u,
      "PopQueryPowerButtonBugcheckEnabled: PowerButtonLiveDump Timeout value is invalid or not specified. Set it to default.\n");
  }
  HIDWORD(qword_140F0D4A4) = v4;
  DbgPrintEx(
    0x92u,
    2u,
    "PopQueryPowerButtonBugcheckEnabled completed with BugcheckEnabled: %d, BugcheckConfig: %08x, LiveDumpConfig: %08x\n",
    v5,
    v3,
    v4);
  return v5;
}
