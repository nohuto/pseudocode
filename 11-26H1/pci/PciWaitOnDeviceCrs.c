/*
 * XREFs of PciWaitOnDeviceCrs @ 0x14000CF48
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x14000C5B0 (PciPowerUpDeviceTimerCallback.c)
 *     PciFunctionLevelDeviceReset @ 0x14007C5FC (PciFunctionLevelDeviceReset.c)
 * Callees:
 *     PciDeviceIsCrsSoftwareVisibilityEnabled @ 0x14000D07C (PciDeviceIsCrsSoftwareVisibilityEnabled.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 */

__int64 __fastcall PciWaitOnDeviceCrs(__int64 a1, int a2)
{
  unsigned int v2; // esi
  unsigned __int64 v4; // rdi
  __int16 v5; // r8
  __int16 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v7 = 0;
  if ( a2 )
  {
    if ( a2 != 1 )
      goto LABEL_3;
    if ( (*(_DWORD *)(a1 + 2296) & 0x400000) != 0 )
      v4 = (unsigned int)(1000 * *(_DWORD *)(a1 + 2316));
    else
      v4 = 60000000LL;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 2296) & 0x200000) == 0 )
    {
LABEL_3:
      v4 = 1000000LL;
      goto LABEL_4;
    }
    v4 = (unsigned int)(1000 * *(_DWORD *)(a1 + 2312));
  }
LABEL_4:
  if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x32u) )
    return 0LL;
  PciReadSlotConfig(*(_QWORD *)(a1 + 144), *(unsigned int *)(a1 + 36), &v7, 0LL, 2);
  if ( (unsigned __int16)(v7 - 1) <= 0xFFFDu )
  {
    if ( (unsigned __int8)PciDeviceIsCrsSoftwareVisibilityEnabled(a1) )
    {
      while ( v5 == 1 )
      {
        if ( v2 > v4 )
          return 3221225635LL;
        KeStallExecutionProcessor(0x186A0u);
        v2 += 100000;
        PciReadSlotConfig(*(_QWORD *)(a1 + 144), *(unsigned int *)(a1 + 36), &v7, 0LL, 2);
        v5 = v7;
      }
    }
    return 0LL;
  }
  return 3221225664LL;
}
