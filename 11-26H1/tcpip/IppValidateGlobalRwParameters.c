/*
 * XREFs of IppValidateGlobalRwParameters @ 0x1401884B4
 * Callers:
 *     IppInitializeProtocolSettings @ 0x140187840 (IppInitializeProtocolSettings.c)
 *     IppValidateSetAllGlobalParameters @ 0x1401886EC (IppValidateSetAllGlobalParameters.c)
 * Callees:
 *     Ipv4AddressType @ 0x1400828A0 (Ipv4AddressType.c)
 *     IppSecondsToTicks @ 0x140096FDC (IppSecondsToTicks.c)
 */

__int64 __fastcall IppValidateGlobalRwParameters(int *a1, __int64 a2)
{
  int v2; // r10d
  int v5; // ecx
  int v6; // r9d
  int v7; // ecx
  unsigned int v8; // r8d
  int v9; // ecx
  unsigned int v10; // edx
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  int v16; // ecx
  char v17; // al
  unsigned int v18; // eax
  int v19; // eax
  char v20; // cl

  v2 = -1;
  if ( *(_DWORD *)a2 != -1 && a1 == &Ipv4Global && *(_DWORD *)a2 )
    return 3221225485LL;
  v5 = *(_DWORD *)(a2 + 4);
  v6 = v5 == -1 ? a1[4959] : IppSecondsToTicks(v5);
  v7 = *(_DWORD *)(a2 + 8);
  v8 = v7 == v2 ? a1[4955] : IppSecondsToTicks(v7);
  v9 = *(_DWORD *)(a2 + 12);
  v10 = v9 == v2 ? a1[4956] : IppSecondsToTicks(v9);
  v11 = *(_DWORD *)(a2 + 20);
  v12 = v11 == v2 ? a1[4958] : IppSecondsToTicks(v11);
  if ( v10 > v8 )
    return 3221225485LL;
  if ( v6 + v12 >= v10 )
    return 3221225485LL;
  if ( (unsigned int)(*(_DWORD *)(a2 + 24) - 256) <= 0xFFFFFEFE )
    return 3221225485LL;
  v13 = *(_DWORD *)(a2 + 120);
  if ( v13 != v2 && (a1 == (int *)&Ipv6Global || (unsigned int)(v13 - 352) > 0xE0) )
    return 3221225485LL;
  if ( *(_BYTE *)(a2 + 44) != 0xFF || (unsigned int)(*(_DWORD *)(a2 + 60) - 101) <= 0xFFFFFF99 )
    return 3221225485LL;
  v14 = *(_DWORD *)(a2 + 64);
  if ( v14 != -1 )
  {
    if ( v14 < 2 )
    {
      if ( a1 != &Ipv4Global )
        return 3221225485LL;
    }
    else if ( v14 != 2 )
    {
      return 3221225485LL;
    }
  }
  if ( (unsigned int)(*(_DWORD *)(a2 + 88) + 1) > 3 )
    return 3221225485LL;
  if ( (unsigned int)(*(_DWORD *)(a2 + 92) + 1) > 3 )
    return 3221225485LL;
  v16 = *(_DWORD *)(a2 + 96);
  if ( v16 != -1 && ((unsigned int)(v16 - 2) > 2 || v16 == 2 && a1 == (int *)&Ipv6Global) )
    return 3221225485LL;
  if ( (unsigned int)(*(_DWORD *)(a2 + 100) - 4) <= 0xFFFFFFFA
    || a1 == &Ipv4Global
    && (*(_DWORD *)(a2 + 68) != v2 && Ipv4AddressType((const UCHAR *)(a2 + 68)) != NlatUnicast
     || (unsigned int)(*(_DWORD *)(a2 + 84) - 33) <= 0xFFFFFFDD
     || ((*(_BYTE *)(a2 + 128) + 1) & 0xFE) != 0) )
  {
    return 3221225485LL;
  }
  v17 = *(_BYTE *)(a2 + 130);
  if ( v17 != -1 && ((unsigned __int8)(v17 - 1) > 0xFu || KeGetCurrentIrql()) )
    return 3221225485LL;
  v18 = *(_DWORD *)(a2 + 132);
  if ( v18 != -1 && (v18 > 2 || KeGetCurrentIrql()) )
    return 3221225485LL;
  v19 = *(_DWORD *)(a2 + 144);
  if ( v19 > 2 )
    return 3221225485LL;
  v20 = *(_BYTE *)(a2 + 113);
  if ( v20 != -1 && v19 != -1 && !(v20 ? v19 == 1 : v19 == 0) )
    return 3221225485LL;
  if ( !*(_DWORD *)(a2 + 148)
    || *(_BYTE *)(a2 + 153) != 0xFF && a1 == &Ipv4Global
    || *(_BYTE *)(a2 + 154) != 0xFF && a1 == &Ipv4Global )
  {
    return 3221225485LL;
  }
  return 0LL;
}
