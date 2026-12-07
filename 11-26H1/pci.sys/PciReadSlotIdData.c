/*
 * XREFs of PciReadSlotIdData
 * Callers:
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressRootPortRecoveryReset
 *     ExpressSavePortRegisters
 *     ExpressSaveTphRequesterCapability
 *     PciBuildCurrentResourceList
 *     PciCollectAerErrorInfo
 *     PciDevice_Eject
 *     PciDevice_Remove
 *     PciDevice_SurpriseRemoval
 *     PciDeviceStartWorker
 *     PciPowerUpDeviceTimerCallback
 *     PciScanBus
 *     PciUpdateSaveRestoreData
 * Callees:
 *     Feature_Servicing_PciCrsDeviceEnumeration__private_IsEnabledDeviceUsageNoInline
 *     PciReadSlotConfig
 */

__int64 __fastcall PciReadSlotIdData(__int64 a1, unsigned int a2, char a3, unsigned __int8 *a4)
{
  unsigned int v6; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // r9d
  unsigned __int8 v12; // al
  unsigned __int8 v14[4]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int8 v15[36]; // [rsp+34h] [rbp-24h] BYREF
  unsigned __int8 v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = 0;
  *(_QWORD *)a4 = 0LL;
  *((_DWORD *)a4 + 2) = 0;
  *((_WORD *)a4 + 6) = 0;
  v6 = 0;
  *(_WORD *)v14 = 0;
  *(_WORD *)v15 = 0;
  PciReadSlotConfig(a1, a2, a4, 0, 2u);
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
                    PciReadSlotConfig(a1, a2, a4, 0, 2u);
                    if ( *(_WORD *)a4 != 1 )
                    {
                      goto LABEL_18;
                    }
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
    PciReadSlotConfig(a1, a2, a4 + 2, 2u, 2u);
    PciReadSlotConfig(a1, a2, a4 + 4, 8u, 1u);
    PciReadSlotConfig(a1, a2, a4 + 5, 9u, 1u);
    PciReadSlotConfig(a1, a2, a4 + 6, 0xAu, 1u);
    PciReadSlotConfig(a1, a2, a4 + 7, 0xBu, 1u);
    PciReadSlotConfig(a1, a2, a4 + 12, 0xEu, 1u);
    if ( (a4[12] & 0x7F) != 0 )
    {
      if ( (a4[12] & 0x7F) == 1 )
      {
        PciReadSlotConfig(a1, a2, v15, 6u, 2u);
        if ( (v15[0] & 0x10) == 0 )
        {
          return 0LL;
        }
        PciReadSlotConfig(a1, a2, &v16, 0x34u, 1u);
        v12 = v16;
        if ( !v16 )
        {
          return 0LL;
        }
        while ( v12 >= 0x40u && (v12 & 3) == 0 && v12 != 0xFF )
        {
          PciReadSlotConfig(a1, a2, v14, v12, 2u);
          if ( v14[0] == 13 )
          {
            PciReadSlotConfig(a1, a2, a4 + 8, v16 + 4, 2u);
            v11 = v16 + 6;
            goto LABEL_33;
          }
          v12 = v14[1];
          v16 = v14[1];
          if ( !v14[1] )
          {
            return 0LL;
          }
        }
      }
      else if ( (a4[12] & 0x7F) == 2 )
      {
        PciReadSlotConfig(a1, a2, a4 + 8, 0x40u, 2u);
        v11 = 66;
LABEL_33:
        PciReadSlotConfig(a1, a2, a4 + 10, v11, 2u);
        return 0LL;
      }
      return 3221225862LL;
    }
    PciReadSlotConfig(a1, a2, a4 + 8, 0x2Cu, 2u);
    v11 = 46;
    goto LABEL_33;
  }
  return 3221225664LL;
}
