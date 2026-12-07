/*
 * XREFs of PopHandleWakeSources
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExCopyWakeTimerInfo
 *     KeSetEvent
 *     PopAcquireWakeSourceSpinLock
 *     PopNewWakeSource
 *     PopReleaseWakeSourceSpinLock
 *     PopUnlinkWakeSources
 *     PopValidateRTCWake
 */

LONG PopHandleWakeSources()
{
  __int64 v0; // rbx
  __int64 v1; // rdx
  int v2; // ebp
  SIZE_T *v3; // rsi
  int v4; // ecx
  _DWORD *v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // r9d
  __int64 *v10; // rcx
  char v11; // r8
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rdx
  char v15; // r8
  __int64 *i; // rcx
  __int64 v17; // rdx
  bool v18; // cl
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  char v21; // [rsp+80h] [rbp+8h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  PopAcquireWakeSourceSpinLock(&LockHandle);
  v0 = PopCurrentWakeInfo;
  PopWakeSourceWorkState = 3;
  if ( !PopCurrentWakeInfo )
  {
    goto LABEL_58;
  }
  PopCurrentWakeInfo = 0LL;
  PopReleaseWakeSourceSpinLock(&LockHandle);
  LOBYTE(v1) = 0;
  v21 = 0;
  if ( (PopSimulate & 0x200000) != 0 || (PopFixedWakeSourceMask & 1) != 0 )
  {
    v2 = 1;
    goto LABEL_9;
  }
  if ( (PopSimulate & 0x400000) != 0 || (PopFixedWakeSourceMask & 2) != 0 )
  {
    v2 = 2;
    goto LABEL_9;
  }
  if ( PopValidateRTCWake(&v21, v1) && (PopSimulate & 0x100000) == 0 )
  {
    LOBYTE(v1) = v21;
    v2 = 4;
LABEL_9:
    if ( dword_140F11190 < 0 || (unsigned __int64)dword_140F11190 >= 3 )
    {
      v3 = 0LL;
    }
    else
    {
      v3 = (SIZE_T *)qword_140F111A8[3 * dword_140F11190];
    }
    if ( v2 == 4 )
    {
      if ( (unsigned __int64)v3 > 0xFFFFFFFFFFFFFFFCuLL )
      {
        v4 = 4;
      }
      else
      {
        v4 = ((_BYTE)v1 != 0) + 2;
      }
    }
    else
    {
      v4 = 1;
    }
    v5 = PopNewWakeSource(v4);
    PopUnlinkWakeSources(v0);
    if ( v5 )
    {
      if ( (unsigned int)(v5[4] - 2) <= 1 )
      {
        ExCopyWakeTimerInfo(v3, (_QWORD *)v5 + 3);
      }
      else if ( v3 == (SIZE_T *)-1LL )
      {
        v5[6] = 0;
      }
      else if ( v3 == (SIZE_T *)-2LL )
      {
        v5[6] = 1;
      }
      else
      {
        if ( v3 == (SIZE_T *)-3LL )
        {
          v2 = 2;
        }
        v5[6] = v2;
      }
      v6 = *(_QWORD **)(v0 + 32);
      if ( *v6 != v0 + 24 )
      {
LABEL_31:
        __fastfail(3u);
      }
      *(_QWORD *)v5 = v0 + 24;
      *((_QWORD *)v5 + 1) = v6;
      *v6 = v5;
      *(_QWORD *)(v0 + 32) = v5;
      *(_DWORD *)(v0 + 40) = 1;
    }
  }
  PopAcquireWakeSourceSpinLock(&LockHandle);
  v7 = PopWakeInfoList;
  if ( *(__int64 **)(PopWakeInfoList + 8) != &PopWakeInfoList )
  {
    goto LABEL_31;
  }
  ++PopWakeInfoCount;
  *(_QWORD *)v0 = PopWakeInfoList;
  *(_QWORD *)(v0 + 8) = &PopWakeInfoList;
  *(_QWORD *)(v7 + 8) = v0;
  v8 = v0 + 24;
  PopWakeInfoList = v0;
  v9 = *(_DWORD *)(v0 + 40);
  if ( v9 )
  {
    v10 = *(__int64 **)v8;
    v11 = 0;
    while ( v10 != (__int64 *)v8 )
    {
      v12 = *((_DWORD *)v10 + 4);
      if ( v12 == 1 )
      {
        goto LABEL_44;
      }
      if ( !v12 )
      {
        v13 = *(__int64 *)((char *)v10 + 76) - *(_QWORD *)&GUID_NETWORK_ADAPTER_CLASS.Data1;
        if ( !v13 )
        {
          v13 = *(__int64 *)((char *)v10 + 84) - *(_QWORD *)GUID_NETWORK_ADAPTER_CLASS.Data4;
        }
        if ( v13 )
        {
          v14 = *(__int64 *)((char *)v10 + 76) - *(_QWORD *)&GUID_DEVICE_BATTERY.Data1;
          if ( !v14 )
          {
            v14 = *(__int64 *)((char *)v10 + 84) - *(_QWORD *)GUID_DEVICE_BATTERY.Data4;
          }
          if ( v14 )
          {
            goto LABEL_44;
          }
        }
      }
      v10 = (__int64 *)*v10;
    }
  }
  else
  {
LABEL_44:
    v11 = 1;
  }
  *(_BYTE *)(v0 + 80) = v11;
  v15 = 0;
  if ( v9 )
  {
    for ( i = *(__int64 **)v8; i != (__int64 *)v8; i = (__int64 *)*i )
    {
      if ( !*((_DWORD *)i + 4) )
      {
        v17 = *(__int64 *)((char *)i + 76) - *(_QWORD *)&GUID_DEVICE_BATTERY.Data1;
        if ( !v17 )
        {
          v17 = *(__int64 *)((char *)i + 84) - *(_QWORD *)GUID_DEVICE_BATTERY.Data4;
        }
        if ( !v17 )
        {
          v15 = 1;
          break;
        }
      }
    }
  }
  v18 = 0;
  *(_BYTE *)(v0 + 81) = v15;
  if ( v9 == 1 && *(_DWORD *)(*(_QWORD *)v8 + 16LL) == 4 )
  {
    v18 = *(_DWORD *)(*(_QWORD *)v8 + 24LL) == 1;
  }
  *(_BYTE *)(v0 + 82) = v18;
LABEL_58:
  PopWakeSourceWorkState = 4;
  PopReleaseWakeSourceSpinLock(&LockHandle);
  return KeSetEvent(&PopWakeSourceAvailable, 0, 0);
}
