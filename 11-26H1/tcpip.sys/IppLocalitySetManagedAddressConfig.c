/*
 * XREFs of IppLocalitySetManagedAddressConfig
 * Callers:
 *     IppLocalityUpdateInterfaceAddressConfig
 *     IppUpdateInterfaceConfigurationFlags
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing
 *     IppGetNetworkTableEntry
 *     IppLocalityDereferenceGlobal
 *     RoReferenceEx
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
    *(_QWORD *)(NetworkTableEntry + 72) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_BYTE *)(NetworkTableEntry + 44) = 1;
    if ( v6 )
    {
      v7 = *(_DWORD *)(NetworkTableEntry + 40);
      v8 = *(_OWORD *)(NetworkTableEntry + 24);
      IppDeferNetworkStateUpdateProcessing(&v8, v7, 0LL, 1, v8);
    }
    if ( !v5 )
    {
      return IppLocalityDereferenceGlobal();
    }
    goto LABEL_9;
  }
  return result;
}
