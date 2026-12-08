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

char __fastcall IppLocalitySetManagedAddressConfig(__int128 *a1, __int64 a2)
{
  char result; // al
  __int64 NetworkTableEntry; // r10
  KIRQL v5; // di
  char v6; // bl
  bool v7; // zf
  int v8; // edx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  result = RoReferenceEx(&dword_140230A00);
  if ( result )
  {
    if ( NetworkTableEntry )
    {
      v5 = 0;
      v6 = 0;
    }
    else
    {
      v5 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
      v9 = *a1;
      NetworkTableEntry = IppGetNetworkTableEntry(&v9);
      if ( !NetworkTableEntry )
      {
LABEL_9:
        KeReleaseSpinLock(&qword_140230A58, v5);
        return IppLocalityDereferenceGlobal();
      }
      v6 = 1;
    }
    *(_BYTE *)(NetworkTableEntry + 64) = 1;
    v7 = TcpipPowerSource == 0;
    *(_QWORD *)(NetworkTableEntry + 72) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_BYTE *)(NetworkTableEntry + 44) = 1;
    if ( v7 )
    {
      v8 = *(_DWORD *)(NetworkTableEntry + 40);
      v9 = *(_OWORD *)(NetworkTableEntry + 24);
      IppDeferNetworkStateUpdateProcessing(&v9, v8, 0LL, 1, v9);
    }
    if ( !v6 )
    {
      return IppLocalityDereferenceGlobal();
    }
    goto LABEL_9;
  }
  return result;
}
