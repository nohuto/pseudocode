/*
 * XREFs of IpNlpFeatureFallbackCheck @ 0x140190F50
 * Callers:
 *     <none>
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x140021388 (IppLocalityDereferenceGlobal.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     IppGetNetworkTableEntry @ 0x140118660 (IppGetNetworkTableEntry.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x140155250 (McTemplateK0d_EtwWriteTransfer.c)
 *     FallbackCreate @ 0x14015596C (FallbackCreate.c)
 *     FallbackCheck @ 0x140197F00 (FallbackCheck.c)
 */

char __fastcall IpNlpFeatureFallbackCheck(_QWORD *a1, int a2, _DWORD *a3)
{
  __int64 v3; // rbx
  _DWORD *v4; // rcx
  const EVENT_DESCRIPTOR *v5; // rdx
  char v6; // di
  KIRQL v7; // si
  __int64 NetworkTableEntry; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(*a1 + 8LL);
  *a3 = 0;
  if ( a2 )
    return 0;
  v4 = (_DWORD *)a1[24];
  if ( !v4 )
  {
    *a3 = 1;
    if ( byte_14023682B < 0 )
    {
      v5 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_NONEXTHOP;
LABEL_15:
      McTemplateK0d_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v5, &MICROSOFT_TCPIP_PROVIDER, 0);
      return 0;
    }
    return 0;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 48) + 12LL) == 24 || *v4 == 1634496585 )
  {
    if ( byte_14023682B < 0 )
    {
      v5 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_LOOPBACK;
      goto LABEL_15;
    }
    return 0;
  }
  if ( !RoReferenceEx(&dword_140230A00) )
    return 0;
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
  v12 = *(_OWORD *)(v3 + 920);
  NetworkTableEntry = IppGetNetworkTableEntry(&v12);
  v9 = NetworkTableEntry;
  if ( NetworkTableEntry )
  {
    v10 = *(_QWORD *)(NetworkTableEntry + 80);
    if ( v10 || (v10 = FallbackCreate(0), (*(_QWORD *)(v9 + 80) = v10) != 0LL) )
      v6 = FallbackCheck(v10);
  }
  KeReleaseSpinLock(&qword_140230A58, v7);
  IppLocalityDereferenceGlobal();
  return v6;
}
