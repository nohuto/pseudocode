/*
 * XREFs of PopModernStandbyNotificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceModernStandbyStateNotification
 *     PopReleaseRwLock
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopModernStandbyNotificationCallback(
        _OWORD *SettingGuid,
        int *Value,
        ULONG ValueLength,
        PVOID Context)
{
  int v7; // ebp
  int v8; // r15d
  int v9; // ebx
  int v10; // ecx
  int v11; // eax
  bool v12; // di
  unsigned int updated; // r14d
  int Buffer; // [rsp+40h] [rbp-48h] BYREF

  Buffer = 0;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopModernStandbyStateNotify);
  v7 = 1;
  v8 = dword_140F0D030;
  if ( *(_OWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED == *SettingGuid && ValueLength == 4 && Value )
  {
    v9 = *Value;
    v10 = 3;
    v11 = 2;
    v12 = v9 != 0;
  }
  else if ( *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 == *(_QWORD *)SettingGuid
         && *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4 == *((_QWORD *)SettingGuid + 1)
         && ValueLength == 4
         && Value )
  {
    v9 = *Value;
    v10 = 2;
    v11 = 1;
    v12 = v9 != 0;
  }
  else
  {
    if ( *(_QWORD *)&GUID_CONSOLE_DISPLAY_STATE.Data1 == *(_QWORD *)SettingGuid
      && *(_QWORD *)GUID_CONSOLE_DISPLAY_STATE.Data4 == *((_QWORD *)SettingGuid + 1)
      && ValueLength == 4
      && Value )
    {
      v9 = *Value;
      dword_140F0D034 = v9;
    }
    else
    {
      if ( *(_QWORD *)&GUID_GLOBAL_USER_PRESENCE.Data1 != *(_QWORD *)SettingGuid
        || *(_QWORD *)GUID_GLOBAL_USER_PRESENCE.Data4 != *((_QWORD *)SettingGuid + 1)
        || ValueLength != 4
        || !Value )
      {
        v12 = 0;
        updated = -1073741637;
        LOBYTE(v9) = -1;
        goto LABEL_32;
      }
      v9 = *Value;
      dword_140F0D038 = v9;
    }
    v12 = !dword_140F0D034 && dword_140F0D038 == 2;
    v10 = 1;
    v11 = 0;
  }
  updated = 0;
  if ( !v12 )
  {
    if ( v11 < dword_140F0D030 )
    {
      v10 = v11;
      goto LABEL_30;
    }
LABEL_32:
    v7 = 0;
    goto LABEL_33;
  }
  if ( v10 <= dword_140F0D030 )
  {
    goto LABEL_32;
  }
LABEL_30:
  Buffer = 0;
  BYTE1(Buffer) = v10;
  dword_140F0D030 = v10;
  updated = ZwUpdateWnfStateData(&WNF_PO_MODERN_STANDBY_STATE_NOTIFICATION, &Buffer, 4u, 0LL, 0LL, 0, 0);
LABEL_33:
  PopDiagTraceModernStandbyStateNotification(v8, dword_140F0D030, v7, v12, (__int64)SettingGuid, v9);
  PopReleaseRwLock((signed __int64 *)&PopModernStandbyStateNotify);
  return updated;
}
