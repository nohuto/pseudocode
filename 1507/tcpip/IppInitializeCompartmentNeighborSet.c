/*
 * XREFs of IppInitializeCompartmentNeighborSet @ 0x1C008DB18
 * Callers:
 *     IppCreateCompartment @ 0x1C008D014 (IppCreateCompartment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInitializeCompartmentNeighborSet(PKSPIN_LOCK SpinLock)
{
  __int64 v2; // rdx
  PKSPIN_LOCK v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = SpinLock + 2;
  if ( IppIsServerSKU )
    v2 = (unsigned int)IppNeighborCacheTotalLimit >> 2;
  else
    v2 = 128LL;
  if ( !(unsigned __int8)RtlCreateHashTableEx(&v4, v2, 0LL, 0LL) )
    return 3221225626LL;
  KeInitializeSpinLock(SpinLock);
  *((_DWORD *)SpinLock + 2) = 0;
  return 0LL;
}
