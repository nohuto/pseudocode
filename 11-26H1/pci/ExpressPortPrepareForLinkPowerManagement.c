/*
 * XREFs of ExpressPortPrepareForLinkPowerManagement @ 0x1400A4FFC
 * Callers:
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 * Callees:
 *     ExpressBridgeRegisterDeviceForAspmCallbacks @ 0x1400711C8 (ExpressBridgeRegisterDeviceForAspmCallbacks.c)
 *     ExpressPortFindOptInOptOutPolicy @ 0x1400ABCC8 (ExpressPortFindOptInOptOutPolicy.c)
 */

__int64 __fastcall ExpressPortPrepareForLinkPowerManagement(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  __int64 v4; // rbp
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  if ( (PciSystemWideHackFlags & 0x40) != 0 )
    return 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  v3 = 0;
  if ( !v2 || *(_DWORD *)v2 != 6 && *(_DWORD *)v2 != 4 )
    return 0LL;
  if ( *(_BYTE *)(v2 + 2624) && *(_BYTE *)(v2 + 2625) )
    return 0LL;
  v4 = *(_QWORD *)(a1 + 72);
  if ( !v4 || (*(_DWORD *)(a1 + 96) & 2) != 0 )
    return 0LL;
  v5 = *(_DWORD *)a1;
  if ( !v5 )
    goto LABEL_22;
  v6 = v5 - 1;
  if ( !v6 )
    goto LABEL_22;
  v7 = v6 - 3;
  if ( !v7 )
    return 0LL;
  v8 = v7 - 1;
  if ( !v8 )
    goto LABEL_21;
  v9 = v8 - 1;
  if ( !v9 )
    return 0LL;
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_21:
    if ( !_bittest16((const signed __int16 *)(v2 + 80), 8u) )
      goto LABEL_14;
LABEL_22:
    if ( !(unsigned __int8)ExpressPortFindOptInOptOutPolicy(a1) )
      goto LABEL_14;
    *(_DWORD *)(v2 + 2628) |= 0x40004u;
    *(_WORD *)(v2 + 2624) = 257;
    return 0LL;
  }
  if ( (unsigned int)(v10 - 1) < 2 )
    return 0LL;
LABEL_14:
  if ( *(_BYTE *)(v4 + 32) && !*(_BYTE *)(v2 + 2624) || *(_BYTE *)(v4 + 33) && !*(_BYTE *)(v2 + 2625) )
  {
    *(_DWORD *)(a1 + 96) |= 2u;
    return (unsigned int)ExpressBridgeRegisterDeviceForAspmCallbacks(a1);
  }
  return v3;
}
