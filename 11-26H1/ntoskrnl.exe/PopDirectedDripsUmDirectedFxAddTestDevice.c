/*
 * XREFs of PopDirectedDripsUmDirectedFxAddTestDevice
 * Callers:
 *     PopDirectedDripsUmPowerInformationInternal
 * Callees:
 *     ExFreePoolWithTag
 *     PopAcquireRwLockExclusive
 *     PopDirectedDripsUmCreateTestDevice
 *     PopReleaseRwLock
 *     RtlInsertElementGenericTableAvl
 *     RtlULongLongToULong
 */

__int64 __fastcall PopDirectedDripsUmDirectedFxAddTestDevice(unsigned int a1, __int64 a2)
{
  PVOID v2; // rdi
  int v3; // ebx
  int v4; // r9d
  __int64 v5; // r10
  int v6; // r11d
  PVOID Buffer[2]; // [rsp+20h] [rbp-10h] BYREF
  BOOLEAN NewElement; // [rsp+50h] [rbp+20h] BYREF
  ULONG pulResult; // [rsp+60h] [rbp+30h] BYREF
  CLONG BufferSize; // [rsp+68h] [rbp+38h] BYREF

  v2 = 0LL;
  BufferSize = 0;
  pulResult = 0;
  NewElement = 0;
  Buffer[0] = 0LL;
  if ( a1 >= 0x10 )
  {
    if ( RtlULongLongToULong(2LL * *(unsigned int *)(a2 + 12), &pulResult) < 0 || pulResult > v4 - 16 )
    {
      v3 = -1073741811;
    }
    else
    {
      v3 = PopDirectedDripsUmCreateTestDevice(v6, (_WORD *)(v5 + 16), Buffer, &BufferSize);
      if ( v3 < 0 )
      {
        v2 = Buffer[0];
      }
      else
      {
        PopAcquireRwLockExclusive((struct _KTHREAD *)&PopDirectedDripsUmLock);
        v2 = Buffer[0];
        if ( RtlInsertElementGenericTableAvl(&PopDirectedDripsUmTestDeviceTable, Buffer[0], BufferSize, &NewElement) )
        {
          if ( NewElement )
          {
            _InterlockedIncrement(&PopDirectedDripsUmTestDeviceCount);
            v3 = 0;
          }
          else
          {
            v3 = -1073740008;
          }
        }
        else
        {
          v3 = -1073741670;
        }
        PopReleaseRwLock((signed __int64 *)&PopDirectedDripsUmLock);
      }
    }
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'MUDD');
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v3;
}
