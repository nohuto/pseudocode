/*
 * XREFs of PciStallForPowerChange @ 0x1C0001D00
 * Callers:
 *     PciDebugDevicePowerCallback @ 0x1C000CE40 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreDevice @ 0x1C000D088 (PciEarlyRestoreDevice.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0011750 (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E070 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001508 (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C000F5D8 (WPP_RECORDER_SF_DDDDDD.c)
 *     WPP_RECORDER_SF_DDD @ 0x1C0011954 (WPP_RECORDER_SF_DDD.c)
 */

__int64 __fastcall PciStallForPowerChange(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // si
  unsigned int v5; // r8d
  unsigned int v6; // edi
  char v7; // al
  int v8; // r8d
  int v10; // edx
  __int64 v11; // [rsp+28h] [rbp-60h]
  __int64 v12; // [rsp+30h] [rbp-58h]
  int v13; // [rsp+38h] [rbp-50h]
  int v14; // [rsp+40h] [rbp-48h]
  int v15; // [rsp+48h] [rbp-40h]
  unsigned int v16; // [rsp+50h] [rbp-38h]
  __int16 v17; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp+18h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  while ( *(_BYTE *)(a1 + 1332) )
  {
    if ( *(_BYTE *)(a1 + 1332) != 100 )
    {
      v5 = 256;
      v6 = *(unsigned __int8 *)(a1 + 47) + 4;
      if ( (*(_DWORD *)(a1 + 1424) & 0x10000) != 0 )
        v5 = 4096;
      if ( (unsigned int)*(unsigned __int8 *)(a1 + 47) + 6 > v5 )
      {
        v16 = v5;
        v15 = 2;
        v14 = *(unsigned __int8 *)(a1 + 47) + 4;
        v13 = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
        LODWORD(v12) = *(_DWORD *)(a1 + 28) & 0x1F;
        WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL), v12, v5, 11);
        v7 = -1;
        v17 = -1;
      }
      else
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, unsigned int, int, _DWORD, int, int, int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 24),
               *(unsigned int *)(a1 + 28),
               &v17,
               v6,
               2,
               v12,
               v13,
               v14,
               v15,
               v16) != 2 )
          KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v6, 1uLL);
        v7 = v17;
      }
      v8 = v7 & 3;
      if ( v8 == a2 - 1 )
        return 0LL;
      if ( *(_BYTE *)(a1 + 1332) == 1 )
      {
        v10 = *(_DWORD *)(a1 + 28) & 0x1F;
        LOBYTE(v10) = 4;
        WPP_RECORDER_SF_DDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
          v10,
          6,
          29,
          (__int64)&WPP_d5defd3da2886577cd6091189af07656_Traceguids,
          *(_DWORD *)(a1 + 28) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
          v8);
      }
      *(_DWORD *)(a1 + 1036) = 1000;
    }
    --*(_BYTE *)(a1 + 1332);
    if ( CurrentIrql >= 2u )
    {
      if ( CurrentIrql == 2 )
        return 3221225688LL;
      KeStallExecutionProcessor(*(_DWORD *)(a1 + 1036));
    }
    else
    {
      Interval.QuadPart = -10 * *(_DWORD *)(a1 + 1036);
      Interval.QuadPart -= KeQueryTimeIncrement() - 1;
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  LODWORD(v12) = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
  LODWORD(v11) = *(_DWORD *)(a1 + 28) & 0x1F;
  WPP_RECORDER_SF_DD(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
    4u,
    6u,
    0x1Eu,
    (__int64)&WPP_d5defd3da2886577cd6091189af07656_Traceguids,
    v11,
    v12);
  return 3221225862LL;
}
