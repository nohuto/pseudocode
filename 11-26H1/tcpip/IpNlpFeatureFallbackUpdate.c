/*
 * XREFs of IpNlpFeatureFallbackUpdate @ 0x140191180
 * Callers:
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x140021388 (IppLocalityDereferenceGlobal.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     IppGetNetworkTableEntry @ 0x140118660 (IppGetNetworkTableEntry.c)
 *     FallbackUpdate @ 0x140198120 (FallbackUpdate.c)
 */

void __fastcall IpNlpFeatureFallbackUpdate(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rbx
  KIRQL v8; // di
  __int64 NetworkTableEntry; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int128 v12[3]; // [rsp+20h] [rbp-38h] BYREF

  if ( !a2 && RoReferenceEx(&dword_140230A00) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)v6 + 8LL);
    v8 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
    v12[0] = *(_OWORD *)(v7 + 920);
    NetworkTableEntry = IppGetNetworkTableEntry(v12);
    v10 = NetworkTableEntry;
    if ( NetworkTableEntry )
    {
      v11 = *(_QWORD *)(NetworkTableEntry + 80);
      if ( v11 )
      {
        FallbackUpdate(v11, a3, a4);
        *(_BYTE *)(v10 + 44) = 1;
      }
    }
    KeReleaseSpinLock(&qword_140230A58, v8);
    IppLocalityDereferenceGlobal();
  }
}
