/*
 * XREFs of PciReadSlotIdData @ 0x140006520
 * Callers:
 *     ExpressCompatibilitySavePortRegisters @ 0x140004120 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x140005870 (ExpressSavePortRegisters.c)
 *     PciUpdateSaveRestoreData @ 0x140005E60 (PciUpdateSaveRestoreData.c)
 *     PciPowerUpDeviceTimerCallback @ 0x14000C5B0 (PciPowerUpDeviceTimerCallback.c)
 *     PciCollectAerErrorInfo @ 0x14000E950 (PciCollectAerErrorInfo.c)
 *     ExpressSaveTphRequesterCapability @ 0x14000FAEC (ExpressSaveTphRequesterCapability.c)
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciDevice_Eject @ 0x140078B40 (PciDevice_Eject.c)
 *     ExpressRootPortRecoveryReset @ 0x140085F38 (ExpressRootPortRecoveryReset.c)
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 *     PciBuildCurrentResourceList @ 0x1400AB004 (PciBuildCurrentResourceList.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     Feature_Servicing_PciCrsDeviceEnumeration__private_IsEnabledDeviceUsageNoInline @ 0x14002A56C (Feature_Servicing_PciCrsDeviceEnumeration__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall PciReadSlotIdData(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  unsigned int v6; // edi
  unsigned int v7; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  unsigned __int8 v12; // al
  __int16 v14; // [rsp+30h] [rbp-28h] BYREF
  _WORD v15[18]; // [rsp+34h] [rbp-24h] BYREF
  unsigned __int8 v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = 0;
  *(_QWORD *)a4 = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  *(_WORD *)(a4 + 12) = 0;
  v6 = 0;
  v14 = 0;
  v15[0] = 0;
  v7 = a2;
  PciReadSlotConfig(a1, a2, a4, 0LL, 2);
  if ( *(_WORD *)a4 != 0xFFFF && *(_WORD *)a4 )
  {
    if ( (unsigned int)Feature_Servicing_PciCrsDeviceEnumeration__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( a3 )
      {
        if ( !KeGetCurrentIrql() )
        {
          v9 = *(_QWORD *)(a1 + 176);
          if ( v9 )
          {
            v10 = *(_QWORD *)(v9 + 1008);
            if ( v10 )
            {
              switch ( *(_DWORD *)v10 )
              {
                case 4:
                  goto LABEL_15;
                case 5:
                  v10 = *(_QWORD *)(v10 + 2496);
                  break;
                case 6:
                  v10 = *(_QWORD *)(v10 + 2928);
                  break;
                default:
                  goto LABEL_18;
              }
              if ( v10 )
              {
LABEL_15:
                if ( (*(_BYTE *)(v10 + 2932) & 0x10) != 0 && *(_WORD *)a4 == 1 )
                {
                  while ( v6 <= 0xF4240 )
                  {
                    KeStallExecutionProcessor(0x186A0u);
                    v6 += 100000;
                    PciReadSlotConfig(a1, v7, a4, 0LL, 2);
                    if ( *(_WORD *)a4 != 1 )
                      goto LABEL_18;
                  }
                  return 3221225664LL;
                }
              }
            }
          }
        }
      }
    }
LABEL_18:
    PciReadSlotConfig(a1, v7, a4 + 2, 2LL, 2);
    PciReadSlotConfig(a1, v7, a4 + 4, 8LL, 1);
    PciReadSlotConfig(a1, v7, a4 + 5, 9LL, 1);
    PciReadSlotConfig(a1, v7, a4 + 6, 10LL, 1);
    PciReadSlotConfig(a1, v7, a4 + 7, 11LL, 1);
    PciReadSlotConfig(a1, v7, a4 + 12, 14LL, 1);
    if ( (*(_BYTE *)(a4 + 12) & 0x7F) != 0 )
    {
      if ( (*(_BYTE *)(a4 + 12) & 0x7F) == 1 )
      {
        PciReadSlotConfig(a1, v7, v15, 6LL, 2);
        if ( (v15[0] & 0x10) == 0 )
          return 0LL;
        PciReadSlotConfig(a1, v7, &v16, 52LL, 1);
        v12 = v16;
        if ( !v16 )
          return 0LL;
        while ( v12 >= 0x40u && (v12 & 3) == 0 && v12 != 0xFF )
        {
          PciReadSlotConfig(a1, v7, &v14, v12, 2);
          if ( (_BYTE)v14 == 13 )
          {
            PciReadSlotConfig(a1, v7, a4 + 8, (unsigned int)v16 + 4, 2);
            v11 = (unsigned int)v16 + 6;
            goto LABEL_33;
          }
          v12 = HIBYTE(v14);
          v16 = HIBYTE(v14);
          if ( !HIBYTE(v14) )
            return 0LL;
        }
      }
      else if ( (*(_BYTE *)(a4 + 12) & 0x7F) == 2 )
      {
        PciReadSlotConfig(a1, v7, a4 + 8, 64LL, 2);
        v11 = 66LL;
LABEL_33:
        PciReadSlotConfig(a1, v7, a4 + 10, v11, 2);
        return 0LL;
      }
      return 3221225862LL;
    }
    PciReadSlotConfig(a1, v7, a4 + 8, 44LL, 2);
    v11 = 46LL;
    goto LABEL_33;
  }
  return 3221225664LL;
}
