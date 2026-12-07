/*
 * XREFs of KeQueryKvaShadowInformation
 * Callers:
 *     ExpQuerySystemInformation
 *     VslpIumPhase0Initialize
 * Callees:
 *     KeKvaShadowingActive
 *     KeQueryImplementedPhysicalBits
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 *     SpcQueryKvaLeakagePresent
 */

__int64 __fastcall KeQueryKvaShadowInformation(_DWORD *Destination, unsigned int a2, char a3, _DWORD *a4)
{
  int ImplementedPhysicalBits; // eax
  char v8; // di
  BOOL v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // r8d
  int KvaLeakagePresent; // eax
  int v14; // r8d
  int Source; // [rsp+68h] [rbp+20h] BYREF

  Source = 0;
  *a4 = 4;
  if ( a2 < 4 )
  {
    return 3221225476LL;
  }
  ImplementedPhysicalBits = KeQueryImplementedPhysicalBits();
  v8 = 0;
  if ( ImplementedPhysicalBits > 0 )
  {
    v8 = ImplementedPhysicalBits - 1;
  }
  v9 = KiKvaShadow != 0;
  v10 = KeKvaShadowingActive();
  v12 = 0;
  if ( v10 == 2 )
  {
    v12 = 2;
  }
  LOBYTE(v11) = -(KiFlushPcid & 2);
  KvaLeakagePresent = SpcQueryKvaLeakagePresent(v11, v9 | v12 | (4 * (KiFlushPcid & 1u)));
  Source = v14 | (KvaLeakagePresent != 0 ? 8240 : 8224) | ((v8 & 0x3F) << 6) | ((KeFeatureBits2 & 1) << 12);
  if ( a3 )
  {
    RtlWriteULongToUser(
      Destination,
      v14 | (KvaLeakagePresent != 0 ? 8240 : 8224) | ((v8 & 0x3F) << 6) | ((KeFeatureBits2 & 1) << 12));
  }
  else
  {
    RtlCopyVolatileMemory(Destination, &Source, 4uLL);
  }
  return 0LL;
}
