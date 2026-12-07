/*
 * XREFs of PopScanIdleList
 * Callers:
 *     PopSystemIdleWorker
 * Callees:
 *     ExAcquireFastMutex
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseGuardedMutex
 *     KeReleaseSpinLock
 *     memmove
 *     PopCoalescingCheck
 *     PopDiagTraceDeviceIdleCheck
 *     PopDiagTraceDiskIdleCheck
 *     PopDiagTraceEventNoPayload
 *     PopDiagTraceIoCoalescingDiskIdle
 *     PopFindPowerSettingConfiguration
 *     PopGetPowerSettingValue
 *     PopRequestPowerIrp
 *     PopSetPowerSettingValue
 *     PopSetPowerSettingValueAcDc
 */

__int64 __fastcall PopScanIdleList(int a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r15
  unsigned int v3; // esi
  unsigned __int64 v4; // rdi
  KIRQL v5; // al
  char v6; // r13
  int v7; // r12d
  unsigned __int64 v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // r8d
  PVOID *PowerSettingConfiguration; // rax
  _DWORD *v15; // rdx
  unsigned int v16; // eax
  unsigned __int64 v17; // rcx
  volatile signed __int32 *v18; // r15
  int v19; // r12d
  signed __int32 v20; // eax
  int v21; // edi
  __int64 v22; // rax
  unsigned int v23; // r14d
  unsigned int v24; // eax
  int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  int v28; // eax
  int v29; // [rsp+40h] [rbp-38h]
  unsigned int v30; // [rsp+44h] [rbp-34h] BYREF
  int v31; // [rsp+4Ch] [rbp-2Ch]
  unsigned int v32; // [rsp+50h] [rbp-28h]
  unsigned int v33; // [rsp+54h] [rbp-24h]
  unsigned int v34; // [rsp+58h] [rbp-20h]
  unsigned __int64 v35; // [rsp+60h] [rbp-18h]
  unsigned __int64 v36; // [rsp+68h] [rbp-10h]
  KIRQL NewIrql; // [rsp+D0h] [rbp+58h]
  unsigned int Src; // [rsp+D8h] [rbp+60h] BYREF

  v31 = dword_140F11E48;
  v2 = a2;
  v3 = 0;
  v34 = dword_140F11E44;
  Src = 0;
  v30 = 0;
  v32 = *((_DWORD *)PopPolicy + 53);
  v4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - PopIdleLastRunTime;
  PopIdleLastRunTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v33 = PopCurrentCoalescingSpindownTimeout;
  v5 = KeAcquireSpinLockRaiseToDpc(&PopDopeGlobalLock);
  NewIrql = v5;
  if ( byte_140E67A74 )
  {
    KeReleaseSpinLock(&PopDopeGlobalLock, v5);
  }
  else
  {
    v29 = 0;
    v6 = 0;
    v7 = 0;
    v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
    v35 = v4 / 0x989680;
    v36 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
    PopDiagTraceEventNoPayload(&POP_ETW_EVENT_DEVICE_IDLE_START);
    v9 = PopIdleDetectList;
    v10 = 1LL;
    if ( (__int64 *)PopIdleDetectList != &PopIdleDetectList )
    {
      while ( 1 )
      {
        v18 = (volatile signed __int32 *)(v9 - 32);
        v19 = _InterlockedExchange((volatile __int32 *)(v9 - 28), 0);
        *(_DWORD *)(v9 - 20) += v19;
        if ( v19 || *(_DWORD *)(v9 - 24) )
        {
          *v18 = 0;
        }
        v20 = _InterlockedCompareExchange(v18, v8, 0);
        v21 = v20;
        if ( !v20 || (v21 = v8 - v20, (_DWORD)v8 == v20) )
        {
          *(_DWORD *)(v9 + 24) = 1;
        }
        v22 = -16LL;
        if ( v31 != 1 )
        {
          v22 = -12LL;
        }
        v23 = *(_DWORD *)(v9 + v22);
        if ( *(_DWORD *)(v9 + 16) == 1 )
        {
          if ( v23 == -1 )
          {
            v23 = v32;
          }
          v23 = PopCoalescingCheck(v33, v23, v21);
          v25 = v29 + 1;
          if ( !v23 )
          {
            v25 = v29;
          }
          v26 = *(_DWORD *)(v9 + 68);
          v29 = v25;
          v3 = v34;
          if ( v34 > v23 )
          {
            v3 = v23;
          }
          v24 = v35 + *(_DWORD *)(v9 + 64);
          if ( v21 )
          {
            v27 = v26 <= (unsigned int)v35 ? 0 : v26 - v35;
          }
          else
          {
            v27 = v35 + v26;
            if ( v27 > v3 )
            {
              v24 = v3;
              v27 = v3;
            }
          }
          *(_DWORD *)(v9 + 64) = v24;
          v10 = 1LL;
          *(_DWORD *)(v9 + 68) = v27;
        }
        else
        {
          v24 = v21;
        }
        if ( v23 && v24 >= v23 && *(_DWORD *)(v9 + 24) == 1 && (v21 || (PopSimulate & 0x2000000) != 0) )
        {
          if ( *(_DWORD *)(v9 + 16) == 1 )
          {
            PopDiagTraceIoCoalescingDiskIdle(*(_QWORD *)(v9 - 8));
          }
          LOBYTE(v10) = 2;
          if ( (int)PopRequestPowerIrp(
                      *(_QWORD **)(v9 - 8),
                      v10,
                      *(_DWORD *)(v9 + 20),
                      (__int64)PopDeviceIdleCompletion,
                      0LL,
                      0,
                      0LL) >= 0 )
          {
            v28 = *(_DWORD *)(v9 + 20);
            ++dword_140E67A70;
            *(_DWORD *)(v9 + 24) = v28;
            *(_DWORD *)(v9 - 20) = 0;
          }
        }
        else if ( *(_DWORD *)(v9 + 16) == 1 && !v21 )
        {
          v6 = 1;
        }
        PopDiagTraceDeviceIdleCheck(v9 - 32, v21, v19);
        if ( *(_DWORD *)(v9 + 16) == 1 )
        {
          PopDiagTraceDiskIdleCheck(v9 - 32, v23, v3);
        }
        v9 = *(_QWORD *)v9;
        LODWORD(v8) = v36;
        if ( (__int64 *)v9 == &PopIdleDetectList )
        {
          break;
        }
        v10 = 1LL;
      }
      v3 = Src;
      v2 = a2;
      v7 = v29;
    }
    PopDiagTraceEventNoPayload(&POP_ETW_EVENT_DEVICE_IDLE_END);
    KeReleaseSpinLock(&PopDopeGlobalLock, NewIrql);
    v12 = PopIdleBackgroundIgnoreCount;
    if ( PopIdleBackgroundIgnoreCount )
    {
      v12 = --PopIdleBackgroundIgnoreCount;
    }
    if ( PopBackgroundTaskIgnoreCount )
    {
      --PopBackgroundTaskIgnoreCount;
    }
    if ( !a1
      || (v11 = (PopIdleScanInterval + 179) % (unsigned int)PopIdleScanInterval,
          v17 = (PopIdleScanInterval + 179) / (unsigned int)PopIdleScanInterval,
          v2 == v17) )
    {
      PopBackgroundTaskAllowed = 1;
    }
    else if ( v2 < v17 )
    {
      PopBackgroundTaskAllowed = 0;
    }
    if ( !v7 || v6 )
    {
      if ( !v12 && !dword_140F11E2C )
      {
        ExAcquireFastMutex(&PopSettingLock);
        PowerSettingConfiguration = PopFindPowerSettingConfiguration(&GUID_IDLE_BACKGROUND_TASK, -1);
        if ( PowerSettingConfiguration )
        {
          v15 = PowerSettingConfiguration[dword_140F11E2C + 8];
          if ( v15 )
          {
            v16 = v15[1];
            v30 = v16;
            if ( v16 <= 4 )
            {
              memmove(&Src, v15 + 3, v16);
              v3 = Src;
            }
          }
        }
        KeReleaseGuardedMutex(&PopSettingLock);
        Src = v3 + 1;
        PopSetPowerSettingValueAcDc(&GUID_IDLE_BACKGROUND_TASK, 4u, &Src);
        v11 = (PopIdleScanInterval + 59) % (unsigned int)PopIdleScanInterval;
        PopIdleBackgroundIgnoreCount = (PopIdleScanInterval + 59) / (unsigned int)PopIdleScanInterval;
      }
      if ( PopSIdle >= 50 && PopBackgroundTaskAllowed && !PopBackgroundTaskIgnoreCount && !dword_140F11E2C )
      {
        PopGetPowerSettingValue(&GUID_BACKGROUND_TASK_NOTIFICATION, v11, 0, &Src, 4u, &v30);
        ++Src;
        PopSetPowerSettingValue(&GUID_BACKGROUND_TASK_NOTIFICATION, -1, 0, 4u, &Src);
        PopBackgroundTaskAllowed = 0;
        PopBackgroundTaskIgnoreCount = (PopIdleScanInterval + 179) / (unsigned int)PopIdleScanInterval;
      }
    }
  }
  return 0LL;
}
