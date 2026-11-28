/*
 * XREFs of ExpressCheckDeviceOnRootPort @ 0x14007E364
 * Callers:
 *     ExpressLinkQuiescentInterface_Constructor @ 0x14007EB10 (ExpressLinkQuiescentInterface_Constructor.c)
 *     ExpressRootPortInterface_Constructor @ 0x14007FA30 (ExpressRootPortInterface_Constructor.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

__int64 __fastcall ExpressCheckDeviceOnRootPort(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // eax
  unsigned int v4; // eax
  int *v5; // rax
  int v6; // eax
  __int64 v7; // rdx
  unsigned __int16 v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 216);
  v9 = 0;
  if ( v1 )
  {
    v4 = *(_DWORD *)v1;
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 64);
    if ( !(_BYTE)v3 )
      return 3221225473LL;
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v9, v3 + 2, 2u);
    v4 = (v9 >> 4) & 0xF;
  }
  if ( v4 <= 1 )
  {
    if ( v1 )
    {
      v5 = *(int **)(v1 + 32);
      if ( !v5 )
        return 3221225473LL;
      v6 = *v5;
    }
    else
    {
      v7 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 176LL);
      if ( !v7 || !*(_BYTE *)(v7 + 929) )
        return 3221225473LL;
      v9 = 0;
      PciReadSlotConfig(
        *(_QWORD *)(*(_QWORD *)v7 + 136LL),
        *(_DWORD *)(v7 + 8),
        (unsigned __int8 *)&v9,
        *(unsigned __int8 *)(v7 + 929) + 2,
        2u);
      v6 = (v9 >> 4) & 0xF;
    }
    if ( v6 == 4 )
      return 0LL;
  }
  return 3221225473LL;
}
