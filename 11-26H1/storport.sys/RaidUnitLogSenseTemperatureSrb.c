/*
 * XREFs of RaidUnitLogSenseTemperatureSrb
 * Callers:
 *     RaUnitStorageQueryDeviceTemperaturePropertyIoctl
 * Callees:
 *     RaidAllocatePool
 *     RaidUnitLogSenseCommandSrb
 */

__int64 __fastcall RaidUnitLogSenseTemperatureSrb(__int64 a1, __int64 a2)
{
  void *v2; // r9
  _WORD *Pool; // rdi
  unsigned int v6; // ebx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(void **)(a1 + 8);
  v8 = 256;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x100uLL, 0x72536152u, v2);
  if ( Pool )
  {
    v6 = RaidUnitLogSenseCommandSrb(a1, a2, 13, 0, (char *)&v8, Pool);
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147483643 )
    {
      Pool[1] = 0;
      v6 = -1073741668;
    }
    ExFreePoolWithTag(Pool, 'rSaR');
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v6;
}
