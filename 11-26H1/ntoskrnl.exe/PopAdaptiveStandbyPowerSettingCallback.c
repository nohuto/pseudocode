/*
 * XREFs of PopAdaptiveStandbyPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     IoClearActivityIdThread
 *     IoSetActivityIdThread
 *     memmove
 *     PopAcquireRwLockExclusive
 *     PopAdaptiveStandbyUpdateRegions
 *     PopReleaseRwLock
 */

__int64 __fastcall PopAdaptiveStandbyPowerSettingCallback(
        LPCGUID SettingGuid,
        PVOID Value,
        ULONG ValueLength,
        _DWORD *Context)
{
  size_t v4; // rsi
  const GUID *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v14; // [rsp+30h] [rbp-49h] BYREF
  GUID ActivityId; // [rsp+38h] [rbp-41h] BYREF
  LPCGUID OriginalId; // [rsp+48h] [rbp-31h]
  struct _EVENT_DATA_DESCRIPTOR v17[2]; // [rsp+50h] [rbp-29h] BYREF
  LPCGUID v18; // [rsp+70h] [rbp-9h]
  __int64 v19; // [rsp+78h] [rbp-1h]
  unsigned int *v20; // [rsp+80h] [rbp+7h]
  __int64 v21; // [rsp+88h] [rbp+Fh]
  PVOID v22; // [rsp+90h] [rbp+17h]
  int v23; // [rsp+98h] [rbp+1Fh]
  int v24; // [rsp+9Ch] [rbp+23h]

  v4 = ValueLength;
  OriginalId = 0LL;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v8 = IoSetActivityIdThread(&ActivityId);
  OriginalId = v8;
  if ( (unsigned int)dword_140E081F8 > 5 )
  {
    LOWORD(v14) = v4;
    v23 = (unsigned __int16)v4;
    v20 = &v14;
    v18 = SettingGuid;
    v19 = 16LL;
    v21 = 2LL;
    v22 = Value;
    v24 = 0;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E081F8,
      (unsigned __int8 *)byte_140051B80,
      &ActivityId,
      v8,
      5u,
      v17);
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopAdaptiveStandbyLock);
  v9 = *(_QWORD *)&SettingGuid->Data1 - **(_QWORD **)Context;
  if ( *(_QWORD *)&SettingGuid->Data1 == **(_QWORD **)Context )
  {
    v9 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)(*(_QWORD *)Context + 8LL);
  }
  if ( v9 || (_DWORD)v4 != Context[3] )
  {
    v10 = -1073741811;
  }
  else
  {
    memmove(&PopAdaptiveStandbyContext[Context[2]], Value, v4);
    v10 = 0;
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      PopAdaptiveStandbyUpdateRegions((__int64)&xmmword_140F0C8E4, v11, v12);
    }
  }
  PopReleaseRwLock((signed __int64 *)&PopAdaptiveStandbyLock);
  if ( (unsigned int)dword_140E081F8 > 5 )
  {
    v18 = (LPCGUID)&v14;
    v14 = v10;
    v19 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E081F8,
      (unsigned __int8 *)byte_140051D93,
      &ActivityId,
      OriginalId,
      3u,
      v17);
  }
  IoClearActivityIdThread(OriginalId);
  return v10;
}
