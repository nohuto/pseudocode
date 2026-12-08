/*
 * XREFs of PopSetPowerSettingValue
 * Callers:
 *     NtPowerInformation
 *     PopAdaptiveGetConsoleSessionState
 *     PopEvaluateGlobalUserStatus
 *     PopInitilizeAcDcSettings
 *     PopNotifyLidStateChange
 *     PopPdcIdleResiliencyCallback
 *     PopScanIdleList
 *     PopSetNewPolicyValue
 *     PopSetPowerSettingValueAcDc
 *     PopSetSessionDisplayStatus
 *     PopSetSessionUserStatus
 *     PopUpdateConsoleDisplayState
 *     PopWnfSprActiveSessionChangeCallback
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     memcmp
 *     memmove
 *     PopArePowerSettingsEqual
 *     PopDecrementPowerSettingPendingUpdates
 *     PopFindPowerSettingConfiguration
 *     PopGetListHead
 *     PopIncrementPowerSettingPendingUpdates
 *     PopSetNotificationWork
 *     PopStateIsSessionSpecific
 *     PopUnreferencePowerSetting
 *     PopValidatePowerSettingData
 *     PoRegisterPowerSettingCallback
 *     RtlCompareMemory
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopSetPowerSettingValue(GUID *SettingGuid, int a2, int a3, unsigned int a4, void *Src)
{
  SIZE_T v6; // r13
  GUID *v7; // r15
  _DWORD *Pool2; // r14
  bool v9; // bp
  PVOID *PowerSettingConfiguration; // rbx
  int v11; // ecx
  _DWORD *v12; // rbp
  unsigned int v13; // edi
  char v14; // si
  _DWORD *v16; // rsi
  char v17; // r15
  __int64 v18; // rdi
  bool v19; // al
  _DWORD *v20; // rax
  signed __int32 v21; // eax
  PVOID *i; // rax
  PVOID *v23; // rax
  PVOID *ListHead; // rax
  PVOID *v25; // rsi
  PVOID *v26; // rbp
  __int64 *v27; // rdi
  __int64 *v28; // rcx
  __int64 **v29; // rax
  __int64 **v30; // rcx
  __int64 *v31; // rcx
  PVOID **v32; // rax
  char IsSessionSpecific; // [rsp+40h] [rbp-48h]
  char v34; // [rsp+41h] [rbp-47h]
  char v35; // [rsp+42h] [rbp-46h]

  v6 = a4;
  v7 = SettingGuid;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a4, 'teSP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v9 = 0;
  v34 = 0;
  v35 = 0;
  PopIncrementPowerSettingPendingUpdates(0);
  memmove(Pool2, Src, (unsigned int)v6);
  PopValidatePowerSettingData(v7, v6, Pool2);
  IsSessionSpecific = PopStateIsSessionSpecific(v7);
  ExAcquireFastMutex(&PopSettingLock);
  PowerSettingConfiguration = PopFindPowerSettingConfiguration(v7, a2);
  if ( !PowerSettingConfiguration )
  {
    v23 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, 'teSP');
    PowerSettingConfiguration = v23;
    if ( !v23 )
    {
      goto LABEL_47;
    }
    *((GUID *)v23 + 2) = *v7;
    ListHead = PopGetListHead(v7);
    v25 = PowerSettingConfiguration + 2;
    PowerSettingConfiguration[3] = PowerSettingConfiguration + 2;
    v26 = ListHead;
    PowerSettingConfiguration[2] = PowerSettingConfiguration + 2;
    if ( !IsSessionSpecific )
    {
      v27 = (__int64 *)PopRegisteredPowerSettingCallbacks;
      while ( v27 != &PopRegisteredPowerSettingCallbacks )
      {
        v28 = v27;
        v27 = (__int64 *)*v27;
        if ( !memcmp((char *)v28 + 36, v7, 0x10uLL) )
        {
          v29 = (__int64 **)v27[1];
          if ( *v29 != v27 )
          {
            goto LABEL_59;
          }
          v30 = (__int64 **)v29[1];
          if ( *v30 != (__int64 *)v29 )
          {
            goto LABEL_59;
          }
          v27[1] = (__int64)v30;
          *v30 = v27;
          v31 = (__int64 *)PowerSettingConfiguration[3];
          if ( (PVOID *)*v31 != v25 )
          {
            goto LABEL_59;
          }
          *v29 = (__int64 *)v25;
          v29[1] = v31;
          *v31 = (__int64)v29;
          PowerSettingConfiguration[3] = v29;
        }
      }
      a2 = -1;
    }
    *((_DWORD *)PowerSettingConfiguration + 12) = a2;
    v32 = (PVOID **)v26[1];
    if ( *v32 != v26 )
    {
LABEL_59:
      __fastfail(3u);
    }
    *PowerSettingConfiguration = v26;
    PowerSettingConfiguration[1] = v32;
    *v32 = PowerSettingConfiguration;
    v26[1] = PowerSettingConfiguration;
    v34 = 1;
    if ( PopPopPowerSettingSetChangeNotification.Data[0] || PopPopPowerSettingSetChangeNotification.Data[1] )
    {
      v35 = 1;
    }
  }
  v11 = a3;
  v12 = PowerSettingConfiguration[a3 + 8];
  if ( v12 && v12[1] == (_DWORD)v6 )
  {
    if ( RtlCompareMemory(v12 + 3, Pool2, v6) == v6 )
    {
      v9 = 0;
      v13 = 0;
      goto LABEL_7;
    }
    v11 = a3;
  }
  v16 = 0LL;
  v17 = 0;
  v18 = 0LL;
  do
  {
    if ( (_DWORD)v18 != v11 )
    {
      if ( !v16 )
      {
        v19 = PopArePowerSettingsEqual((__int64)PowerSettingConfiguration[v18 + 8], Pool2, v6);
        v11 = a3;
        if ( v19 )
        {
          v16 = PowerSettingConfiguration[v18 + 8];
          ++*v16;
        }
      }
      if ( PowerSettingConfiguration[v18 + 8] == v12 )
      {
        v17 = 1;
      }
    }
    v18 = (unsigned int)(v18 + 1);
  }
  while ( (int)v18 < 3 );
  if ( !v16 )
  {
    v20 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v6 + 12), 'teSP');
    v16 = v20;
    if ( v20 )
    {
      v20[1] = v6;
      *v20 = 1;
      do
      {
        v21 = _InterlockedIncrement(&PopPowerSettingChangeStamp);
      }
      while ( !v21 );
      v16[2] = v21;
      memmove(v16 + 3, Pool2, v6);
      goto LABEL_28;
    }
    v9 = 0;
    v7 = SettingGuid;
LABEL_47:
    v14 = 0;
    v13 = -1073741670;
    goto LABEL_8;
  }
LABEL_28:
  v13 = 0;
  if ( v12 )
  {
    if ( !v17 )
    {
      for ( i = (PVOID *)PowerSettingConfiguration[2]; i != PowerSettingConfiguration + 2; i = (PVOID *)*i )
      {
        if ( i[9] == v12 )
        {
          i[9] = 0LL;
        }
      }
    }
    PopUnreferencePowerSetting(v12);
  }
  v9 = 0;
  PowerSettingConfiguration[a3 + 8] = v16;
  if ( dword_140F11E2C == a3 )
  {
    v9 = IsSessionSpecific == 0;
  }
  if ( *((_DWORD *)PowerSettingConfiguration + 14) || *((_DWORD *)PowerSettingConfiguration + 15) )
  {
    *((_DWORD *)PowerSettingConfiguration + 13) |= 1u;
    v14 = 1;
    v7 = SettingGuid;
    goto LABEL_8;
  }
  v7 = SettingGuid;
LABEL_7:
  v14 = 0;
LABEL_8:
  KeReleaseGuardedMutex(&PopSettingLock);
  if ( v34 )
  {
    PoRegisterPowerSettingCallback(0LL, v7, (PPOWER_SETTING_CALLBACK)PopTracePowerSettingChange, 0LL, 0LL);
  }
  ExFreePoolWithTag(Pool2, 'teSP');
  if ( (unsigned int)PopOsInitPhase >= 3 )
  {
    if ( v35 )
    {
      ZwUpdateWnfStateData(&PopPopPowerSettingSetChangeNotification, 0LL, 0, 0LL, 0LL, 0, 0);
    }
    if ( v9 )
    {
      PopIncrementPowerSettingPendingUpdates(1);
      PopSetNotificationWork(0x20u);
    }
    if ( v14 )
    {
      PopSetNotificationWork(0x80u);
    }
  }
  PopDecrementPowerSettingPendingUpdates(0);
  return v13;
}
