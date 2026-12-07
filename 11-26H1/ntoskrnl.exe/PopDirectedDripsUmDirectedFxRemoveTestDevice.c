/*
 * XREFs of PopDirectedDripsUmDirectedFxRemoveTestDevice
 * Callers:
 *     PopDirectedDripsUmPowerInformationInternal
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     RtlDeleteElementGenericTableAvl
 *     RtlULongLongToULong
 */

__int64 __fastcall PopDirectedDripsUmDirectedFxRemoveTestDevice(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // r9d
  __int64 v4; // r10
  int v5; // r11d
  _DWORD Buffer[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]
  ULONG pulResult; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  pulResult = 0;
  if ( a1 < 0xC || RtlULongLongToULong(2LL * *(unsigned int *)(a2 + 8), &pulResult) < 0 || pulResult > v3 - 12 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    Buffer[0] = 1;
    v8 = v4 + 12;
    Buffer[1] = v5;
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopDirectedDripsUmLock);
    if ( RtlDeleteElementGenericTableAvl(&PopDirectedDripsUmTestDeviceTable, Buffer) )
    {
      _InterlockedDecrement(&PopDirectedDripsUmTestDeviceCount);
    }
    else
    {
      v2 = -1073741275;
    }
    PopReleaseRwLock((signed __int64 *)&PopDirectedDripsUmLock);
  }
  return v2;
}
