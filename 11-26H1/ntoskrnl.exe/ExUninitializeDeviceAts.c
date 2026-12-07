/*
 * XREFs of ExUninitializeDeviceAts
 * Callers:
 *     PiIommuUninitializeDeviceAts
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpAtsDereferenceDevice
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExUninitializeDeviceAts(PVOID a1)
{
  unsigned int v2; // edi
  AutoBoost *v3; // rax
  void *v4; // rdx
  signed __int8 v5; // cf
  AutoBoost *v6; // rbx
  PVOID *i; // rcx

  if ( a1 )
  {
    v2 = 0;
    v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ExpAtsSvmDeviceListLock, 0LL);
    v5 = _interlockedbittestandset64((volatile signed __int32 *)&ExpAtsSvmDeviceListLock, 0LL);
    v6 = v3;
    if ( v5 )
    {
      ExfAcquirePushLockExclusiveEx(&ExpAtsSvmDeviceListLock, v3, (struct _KTHREAD *)&ExpAtsSvmDeviceListLock);
    }
    if ( v6 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v6, v4);
      }
      else
      {
        *((_BYTE *)v6 + 10) = 1;
      }
    }
    for ( i = (PVOID *)ExpAtsSvmDevices; i != &ExpAtsSvmDevices; i = (PVOID *)*i )
    {
      if ( i[3] == a1 )
      {
        if ( *((_DWORD *)i + 8) > *((_DWORD *)i + 9) )
        {
          v2 = ExpAtsDereferenceDevice(i);
        }
        break;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
