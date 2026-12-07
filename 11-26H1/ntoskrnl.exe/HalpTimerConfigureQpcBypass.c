/*
 * XREFs of HalpTimerConfigureQpcBypass
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     HalpFindTimer
 *     HalpGetCpuInfo
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     NtQuerySystemInformation
 *     RtlSetSystemGlobalData
 */

void HalpTimerConfigureQpcBypass()
{
  NTSTATUS v0; // esi
  char v1; // bl
  ULONG_PTR *Timer; // rax
  KIRQL v3; // al
  KIRQL v4; // di
  int v5; // edx
  __int16 Buffer; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(Buffer) = 0;
  v7 = 0LL;
  v0 = NtQuerySystemInformation(SystemHypervisorSharedPageInformation, &v7, 8u, 0LL);
  v1 = 0;
  Timer = HalpFindTimer(5, 0, 0, 0, 1);
  if ( Timer )
  {
    if ( (Timer[28] & 0x1000000) != 0 )
    {
      v1 = 0x80;
    }
    else if ( HalpGetCpuInfo(0LL, 0LL, 0LL, (unsigned __int8 *)&Buffer) )
    {
      if ( (_BYTE)Buffer == 2 )
      {
        v1 = 32;
      }
      else
      {
        v1 = 0;
        if ( (_BYTE)Buffer == 1 )
        {
          v1 = 16;
        }
      }
    }
  }
  v3 = KeAcquireSpinLockRaiseToDpc(&HalpTscFallbackLock);
  Buffer = 0;
  v4 = v3;
  RtlSetSystemGlobalData(GlobalDataIdQpcData, &Buffer, 2u);
  v5 = *(_DWORD *)(HalpPerformanceCounter + 228);
  if ( (v5 == 8 || v5 == 5) && v0 >= 0 && v7 )
  {
    LOBYTE(Buffer) = v1 | 3;
    RtlSetSystemGlobalData(GlobalDataIdQpcBypassEnabled, &Buffer, 1u);
  }
  KeReleaseSpinLock(&HalpTscFallbackLock, v4);
}
