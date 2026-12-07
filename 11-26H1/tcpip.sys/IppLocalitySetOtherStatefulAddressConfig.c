/*
 * XREFs of IppLocalitySetOtherStatefulAddressConfig
 * Callers:
 *     IppLocalityUpdateInterfaceAddressConfig
 *     IppUpdateInterfaceConfigurationFlags
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing
 *     IppGetNetworkTableEntry
 *     IppLocalityDereferenceGlobal
 */

LONG __fastcall IppLocalitySetOtherStatefulAddressConfig(__int128 *a1, __int64 a2)
{
  __int64 NetworkTableEntry; // r10
  LONG result; // eax
  KIRQL v5; // di
  char v6; // bl
  bool v7; // zf
  int v8; // edx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  NetworkTableEntry = a2;
  while ( 1 )
  {
    result = dword_140230A00;
    if ( (dword_140230A00 & 1) != 0 )
    {
      return result;
    }
    if ( result == _InterlockedCompareExchange(&dword_140230A00, dword_140230A00 + 2, dword_140230A00) )
    {
      if ( a2 )
      {
        v5 = 0;
        v6 = 0;
        goto LABEL_8;
      }
      v5 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
      v9 = *a1;
      NetworkTableEntry = IppGetNetworkTableEntry(&v9);
      if ( !NetworkTableEntry )
      {
        goto LABEL_13;
      }
      v6 = 1;
LABEL_8:
      *(_BYTE *)(NetworkTableEntry + 65) = 1;
      v7 = TcpipPowerSource == 0;
      *(_QWORD *)(NetworkTableEntry + 72) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *(_BYTE *)(NetworkTableEntry + 44) = 1;
      if ( v7 )
      {
        v8 = *(_DWORD *)(NetworkTableEntry + 40);
        v9 = *(_OWORD *)(NetworkTableEntry + 24);
        IppDeferNetworkStateUpdateProcessing(&v9, v8, 0LL, 1, v9);
      }
      if ( v6 )
      {
LABEL_13:
        KeReleaseSpinLock(&qword_140230A58, v5);
      }
      return IppLocalityDereferenceGlobal();
    }
  }
}
