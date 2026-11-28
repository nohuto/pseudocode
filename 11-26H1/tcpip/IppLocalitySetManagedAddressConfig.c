/*
 * XREFs of IppLocalitySetManagedAddressConfig @ 0x1401913C0
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x140022238 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1401186C4 (IppLocalityUpdateInterfaceAddressConfig.c)
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x140021388 (IppLocalityDereferenceGlobal.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x14011826C (IppDeferNetworkStateUpdateProcessing.c)
 *     IppGetNetworkTableEntry @ 0x140118660 (IppGetNetworkTableEntry.c)
 */

char __fastcall IppLocalitySetManagedAddressConfig(__int128 *a1)
{
  char result; // al
  __int64 NetworkTableEntry; // r10
  KIRQL v4; // di
  char v5; // bl
  bool v6; // zf
  int v7; // edx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  result = RoReferenceEx(&dword_140230A00);
  if ( result )
  {
    if ( NetworkTableEntry )
    {
      v4 = 0;
      v5 = 0;
    }
    else
    {
      v4 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
      v8 = *a1;
      NetworkTableEntry = IppGetNetworkTableEntry(&v8);
      if ( !NetworkTableEntry )
      {
LABEL_9:
        KeReleaseSpinLock(&qword_140230A58, v4);
        return IppLocalityDereferenceGlobal();
      }
      v5 = 1;
    }
    *(_BYTE *)(NetworkTableEntry + 64) = 1;
    v6 = TcpipPowerSource == 0;
    *(_QWORD *)(NetworkTableEntry + 72) = MEMORY[0xFFFFF78000000014];
    *(_BYTE *)(NetworkTableEntry + 44) = 1;
    if ( v6 )
    {
      v7 = *(_DWORD *)(NetworkTableEntry + 40);
      v8 = *(_OWORD *)(NetworkTableEntry + 24);
      IppDeferNetworkStateUpdateProcessing(&v8, v7, 0LL, 1);
    }
    if ( !v5 )
      return IppLocalityDereferenceGlobal();
    goto LABEL_9;
  }
  return result;
}
