/*
 * XREFs of PerfDiagpProxyWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     Feature_AddMemInfoToBootTrace__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     NtTraceControl
 *     PerfDiagpInitializeLoggerInfo
 *     PerfDiagpIsTracingAllowed
 *     PerfDiagpSaveActiveDCLLogFileName
 *     PerfDiagpStartPerfDiagLogger
 *     PerfDiagpUpdatePerfDiagLoggerEnableFlags
 */

void __fastcall PerfDiagpProxyWorker(_DWORD *a1)
{
  int v1; // ebx
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v3; // r9
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v9; // rdx
  const WCHAR *v10; // r8
  const wchar_t *v11; // rcx
  const wchar_t *v12; // rdx
  NTSTATUS started; // eax
  ULONG ReturnLength; // [rsp+60h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return;
  }
  v1 = a1[8];
  ReturnLength = 0;
  ExFreePoolWithTag(a1, 0);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140F04860, 0LL, 0LL, v3);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F04860, 0LL);
  v7 = v4;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F04860, v4, (struct _KTHREAD *)&qword_140F04860);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v5);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  if ( !PerfDiagpIsTracingAllowed() )
  {
    goto LABEL_35;
  }
  if ( dword_140F04868 == v1 - 1 )
  {
    goto LABEL_16;
  }
  if ( v1 != 3 )
  {
    if ( ((v1 - 5) & 0xFFFFFFFD) != 0 )
    {
      goto LABEL_14;
    }
LABEL_16:
    IsEnabledDeviceUsageNoInline = Feature_AddMemInfoToBootTrace__private_IsEnabledDeviceUsageNoInline();
    v10 = L"Diagnostics\\Performance\\BootCKCLSettings2";
    if ( !IsEnabledDeviceUsageNoInline )
    {
      v10 = L"Diagnostics\\Performance\\BootCKCLSettings";
    }
    if ( v1 != 1 )
    {
      switch ( v1 )
      {
        case 2:
          v12 = L"WaitingForLogonEnableKernelFlags";
          break;
        case 3:
          v12 = L"EnableKernelFlags";
          break;
        case 4:
          goto LABEL_26;
        case 5:
          v11 = L"Diagnostics\\Performance\\SecondaryLogonCKCLSettings";
LABEL_32:
          started = PerfDiagpStartPerfDiagLogger(v11);
LABEL_33:
          if ( started >= 0 )
          {
            goto LABEL_34;
          }
LABEL_35:
          dword_140F04868 = 8;
          goto LABEL_36;
        case 6:
LABEL_26:
          PerfDiagpInitializeLoggerInfo(0, 0);
          NtTraceControl(EtwStopLoggerCode, &OutputBuffer, OutputBuffer, &OutputBuffer, OutputBuffer, &ReturnLength);
          goto LABEL_34;
        case 7:
          PerfDiagpSaveActiveDCLLogFileName((unsigned int)(v1 - 6), v9, (__int64)v10);
          v11 = L"Diagnostics\\Performance\\ShutdownCKCLSettings";
          goto LABEL_32;
        default:
          goto LABEL_34;
      }
      started = PerfDiagpUpdatePerfDiagLoggerEnableFlags(v10, (__int64)v12);
      goto LABEL_33;
    }
    v11 = v10;
    goto LABEL_32;
  }
  if ( dword_140F04868 == 1 )
  {
    goto LABEL_34;
  }
LABEL_14:
  if ( v1 >= dword_140F04868 )
  {
    goto LABEL_35;
  }
  v1 = dword_140F04868;
LABEL_34:
  dword_140F04868 = v1;
LABEL_36:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F04860, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F04860);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F04860);
  KeLeaveCriticalRegion();
}
