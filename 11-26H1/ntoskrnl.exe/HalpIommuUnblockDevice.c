/*
 * XREFs of HalpIommuUnblockDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpIommuCheckExceptionList
 *     HalpIommuCreateDevice
 *     HalpIommuCreateIncreaseAliasTrack
 *     HalpIommuDeleteDevice
 *     HalpIommuGetAcpiDeviceMapCount
 *     HalpIommuJoinDmaDomain
 *     HalpIommuQueryAcpiDeviceMapping
 *     HalpMmAllocCtxFree
 *     IommupHvAttachDeviceDomain
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall HalpIommuUnblockDevice(__int128 *Src, void *a2, __int64 *a3)
{
  __int64 v3; // r14
  int v5; // r8d
  __int128 *v7; // rsi
  __int64 v8; // rcx
  int v9; // r8d
  int AcpiDeviceMapping; // eax
  __int128 *v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // ebx
  char v16; // r15
  char v17; // di
  struct _KLOCK_ENTRIES *v18; // r9
  AutoBoost *v19; // rax
  volatile unsigned __int8 *v20; // rdx
  AutoBoost *v21; // rbx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  struct _KLOCK_ENTRIES *v25; // r9
  __int64 v26; // rdx
  __int128 v27; // [rsp+30h] [rbp-20h] BYREF
  __int64 v28; // [rsp+40h] [rbp-10h]
  char v29; // [rsp+90h] [rbp+40h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+58h] BYREF

  v29 = 0;
  v3 = 0LL;
  *a3 = 0LL;
  v28 = 0LL;
  v5 = *(_DWORD *)Src;
  v31 = 0LL;
  v30 = 0LL;
  v7 = Src;
  v27 = 0LL;
  if ( v5 != 5 && !HalpIommuCheckExceptionList((__int64)Src) && (!HalpHvIommu || HalpHvIommuDeviceDomain) )
  {
    if ( v9 == 2 )
    {
      AcpiDeviceMapping = HalpIommuQueryAcpiDeviceMapping(v8, (__int64)&v27);
      v11 = &v27;
      if ( AcpiDeviceMapping < 0 )
      {
        v11 = v7;
      }
      v7 = v11;
    }
    v12 = HalpIommuCreateDevice((__int64)v7, a2, 0LL, (struct _KLOCK_ENTRIES *)2, &v30);
    v14 = v12;
    if ( v12 >= 0 )
    {
      v16 = 0;
      v17 = 1;
      if ( *(_DWORD *)v7 == 1
        && ((unsigned int)HalpIommuGetAcpiDeviceMapCount((__int64)v7) > 1 || (*((_BYTE *)v7 + 4) & 1) != 0) )
      {
        v19 = (AutoBoost *)KeAbPreAcquire((__int64)&HalpDeviceBlockUnblockPushLock, 0LL, 0LL, v18);
        v21 = v19;
        if ( _interlockedbittestandset64((volatile signed __int32 *)&HalpDeviceBlockUnblockPushLock, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(
            &HalpDeviceBlockUnblockPushLock,
            v19,
            (struct _KTHREAD *)&HalpDeviceBlockUnblockPushLock);
        }
        if ( v21 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            LOBYTE(v20) = 2;
            AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v21 + 33), v20, 1);
          }
          else
          {
            *((_BYTE *)v21 + 10) = 1;
          }
        }
        v22 = HalpIommuCreateIncreaseAliasTrack(v7, &v31);
        v3 = v31;
        v14 = v22;
        if ( v22 < 0 )
        {
          goto LABEL_32;
        }
        v16 = 1;
        if ( *(__int64 *)(v31 + 24) > 1 )
        {
          goto LABEL_32;
        }
      }
      if ( HalpHvIommu )
      {
        v14 = IommupHvAttachDeviceDomain(*(_QWORD *)(v30 + 32), 0, 0);
        if ( v14 == -1070268314 )
        {
          v14 = 0;
        }
      }
      else
      {
        v14 = HalpIommuJoinDmaDomain(v30, HalpIommuBypassDomain, &v29);
        if ( v14 == -1073741776 && (v29 & 1) != 0 )
        {
          v14 = 0;
          HalpIommuDeleteDevice((__int64 *)v30, v23, v24, v25);
          v17 = 0;
          v30 = 0LL;
        }
      }
      if ( v16 )
      {
LABEL_32:
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)&HalpDeviceBlockUnblockPushLock,
                0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&HalpDeviceBlockUnblockPushLock);
        }
        KeAbPostRelease((ULONG_PTR)&HalpDeviceBlockUnblockPushLock);
      }
      if ( v14 >= 0 )
      {
        goto LABEL_12;
      }
      if ( v17 )
      {
        HalpIommuDeleteDevice((__int64 *)v30, v23, v24, v25);
      }
    }
    else if ( v12 == -1073741275 )
    {
      v14 = 0;
LABEL_12:
      *a3 = v30;
      return (unsigned int)v14;
    }
    if ( v3 )
    {
      v26 = *(_QWORD *)(v3 + 16);
      if ( v26 )
      {
        HalpMmAllocCtxFree(v13, v26);
      }
      HalpMmAllocCtxFree(v13, v3);
    }
    return (unsigned int)v14;
  }
  return 0LL;
}
