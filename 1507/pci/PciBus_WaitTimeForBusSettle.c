/*
 * XREFs of PciBus_WaitTimeForBusSettle @ 0x1C000EEE0
 * Callers:
 *     PciDevice_RetireD0Irp @ 0x1C0010A68 (PciDevice_RetireD0Irp.c)
 *     PciBus_QueryDeviceRelations @ 0x1C002CB20 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciBus_WaitTimeForBusSettle(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  unsigned __int64 v4; // r8
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned int v7; // ecx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = a2;
  if ( *(_QWORD *)(a1 + 496) )
  {
    v4 = *(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - *(_QWORD *)(a1 + 496);
    v5 = 10000000 * v4;
    if ( is_mul_ok(v4, 0x989680uLL) && v5 >= 0 )
    {
      v6 = v5 / PerformanceFrequency.QuadPart;
      v7 = 1000000;
      if ( (unsigned __int64)(10000 * v3) <= 0xFFFFFFFF )
        v7 = 10000 * v3;
      if ( v6 <= v7 )
        return v7 - v6;
    }
  }
  return v2;
}
