/*
 * XREFs of PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x14001F344
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingDeviceInfoInit(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax
  __int64 v4; // rcx

  v1 = (_QWORD *)(a1 + 1872);
  memset((void *)(a1 + 1872), 0, 0x48uLL);
  KeInitializeEvent((PRKEVENT)(a1 + 1888), SynchronizationEvent, 1u);
  v1[1] = v1;
  *v1 = v1;
  result = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 1912) = a1;
  while ( result )
  {
    v4 = *(_QWORD *)(result + 1344);
    if ( v4 )
    {
      *(_QWORD *)(a1 + 1936) = v4;
      return result;
    }
    result = *(_QWORD *)(result + 136);
  }
  return result;
}
