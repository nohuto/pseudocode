/*
 * XREFs of IpNlpFeatureFallbackUpdate
 * Callers:
 *     TcpShutdownTcb
 * Callees:
 *     FallbackUpdate
 *     IppGetNetworkTableEntry
 *     IppLocalityDereferenceGlobal
 *     RoReferenceEx
 */

void __fastcall IpNlpFeatureFallbackUpdate(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rbx
  KIRQL v8; // di
  __int64 NetworkTableEntry; // rax
  __int64 v10; // rbx
  int *v11; // rcx
  __int128 v12[3]; // [rsp+20h] [rbp-38h] BYREF

  if ( !(_DWORD)a2 && RoReferenceEx(&dword_140230A00, a2, a1) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)v6 + 8LL);
    v8 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
    v12[0] = *(_OWORD *)(v7 + 920);
    NetworkTableEntry = IppGetNetworkTableEntry(v12);
    v10 = NetworkTableEntry;
    if ( NetworkTableEntry )
    {
      v11 = *(int **)(NetworkTableEntry + 80);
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
