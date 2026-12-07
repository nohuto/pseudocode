/*
 * XREFs of HalFreeHardwareCounters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpNotifyActorIfPmuAvailable
 *     KeQueryActiveProcessorCountEx
 */

NTSTATUS __stdcall HalFreeHardwareCounters(HANDLE CounterSetHandle)
{
  ULONG ActiveProcessorCount; // eax
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  NTSTATUS v5; // ebx
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  if ( CounterSetHandle == (HANDLE)HalpFullPmuHandle )
  {
    if ( (KeGetCurrentPrcb()->HalReserved[3] & 1) != 0 )
    {
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v3 = 0LL;
      while ( (unsigned int)v3 < ActiveProcessorCount )
      {
        v2 = KiProcessorBlock[(_QWORD)v3];
        v3 = (struct _KLOCK_ENTRIES *)(unsigned int)((_DWORD)v3 + 1);
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 96));
      }
      v8 = 0x80000000;
      _InterlockedAdd(&dword_140FBD44C, 0x80000000);
      HalpNotifyActorIfPmuAvailable(0LL, 1, v2, v3);
      return 0;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( (char *)CounterSetHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL || !HalpProfileInterface[15] )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = guard_dispatch_icall_no_overrides((__int64)CounterSetHandle, &v8);
  if ( v5 >= 0 )
  {
    _InterlockedAdd(&dword_140FBD44C, -v8);
    HalpNotifyActorIfPmuAvailable(0LL, 0, v6, v7);
  }
  return v5;
}
