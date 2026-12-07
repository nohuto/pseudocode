/*
 * XREFs of IommupDeviceDisablePasidTaggedDma
 * Callers:
 *     IommupDeviceDisableSvm
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpIommuFreeDomainId
 *     IommuDisableDevicePasid
 *     IommupDeviceGetPasidDevice
 *     IommupHvDetachPasidDevice
 *     IommupPasidDeviceDelete
 *     IommupUnmapDeviceInternal
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall IommupDeviceDisablePasidTaggedDma(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 *v5; // rbx
  unsigned int v6; // ebp
  __int64 v7; // rdx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  struct _KLOCK_ENTRIES *v10; // r9
  unsigned int v11; // r14d
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // rsi
  unsigned int v15; // esi
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF

  v16 = 0LL;
  if ( !IommupDeviceGetPasidDevice(a1, a2, 0, (struct _KLOCK_ENTRIES *)&v16) )
  {
    return 3221225473LL;
  }
  v4 = v16;
  if ( HalpHvIommu )
  {
    v6 = 0;
    IommupHvDetachPasidDevice(a1);
  }
  else
  {
    v5 = *(__int64 **)(v16 + 56);
    v6 = *(_DWORD *)(*v5 + 16);
    IommuDisableDevicePasid((__int64)v5, a1);
    IommupUnmapDeviceInternal(*v5, a1);
  }
  v11 = IommupPasidDeviceDelete(v4, v7, v8, v9);
  if ( !HalpHvIommu )
  {
    HalpIommuFreeDomainId(*(_QWORD *)(a1 + 32), v6);
  }
  v12 = (AutoBoost *)KeAbPreAcquire(a1 + 368, 0LL, 0LL, v10);
  v14 = v12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 368), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 368), v12, (struct _KTHREAD *)(a1 + 368));
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v14, v13);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  v15 = -1073740024;
  if ( *(_QWORD *)(a1 + 352) == a1 + 352 )
  {
    v15 = v11;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 368), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 368));
  }
  KeAbPostRelease(a1 + 368);
  *(_DWORD *)(a1 + 376) &= 0xFFFFFF03;
  return v15;
}
