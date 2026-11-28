/*
 * XREFs of PciAttemptDeviceReset @ 0x1C0048AD8
 * Callers:
 *     PciDeviceResetInterface_DeviceReset @ 0x1C0014E50 (PciDeviceResetInterface_DeviceReset.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0048710 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001508 (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_ @ 0x1C0001818 (WPP_RECORDER_SF_.c)
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     ExpressRestorePortRegisters @ 0x1C00033F4 (ExpressRestorePortRegisters.c)
 *     PciUpdateHardware @ 0x1C00041B0 (PciUpdateHardware.c)
 *     PciDisconnectDevice @ 0x1C00044F0 (PciDisconnectDevice.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C000CC78 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C000CCEC (PciBridgeDeassertSecondaryReset.c)
 *     PciDevice_Delay @ 0x1C000FF80 (PciDevice_Delay.c)
 *     PciCanDisableDevice @ 0x1C000FFB8 (PciCanDisableDevice.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C00131D4 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0013248 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0013624 (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C00138F8 (ExpressWaitForPendingTransactions.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E070 (PciSetHardwarePowerStatePassive.c)
 */

__int64 __fastcall PciAttemptDeviceReset(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // edx
  __int64 v6; // rcx
  unsigned int v7; // edx
  unsigned int i; // ebx
  int v9; // r8d
  unsigned __int16 v10; // ax
  __int64 v11; // rcx
  char v12; // bp
  unsigned int *v13; // rbx
  unsigned int updated; // ebx
  __int64 v15; // rcx
  __int64 v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+30h] [rbp-38h]
  __int16 v19; // [rsp+70h] [rbp+8h] BYREF
  char v20; // [rsp+78h] [rbp+10h] BYREF
  char v21; // [rsp+7Bh] [rbp+13h]
  char v22; // [rsp+7Ch] [rbp+14h] BYREF
  char v23; // [rsp+7Dh] [rbp+15h] BYREF

  v1 = *(_QWORD *)(a1 + 136);
  v3 = *(_QWORD *)(a1 + 80);
  WPP_RECORDER_SF_DD(
    *(_QWORD *)(v3 + 720),
    4u,
    1u,
    0x18u,
    (__int64)&WPP_ee8ac9e567e395e7ff9a2bac43cb938e_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
  if ( v1 )
  {
    ExpressSavePortRegisters(*(_QWORD *)(a1 + 136));
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 128);
    if ( v4 )
      ExpressCompatibilitySavePortRegisters(v4);
  }
  if ( (unsigned int)PciCanDisableDevice(a1) == 2 )
  {
    LODWORD(v18) = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
    LODWORD(v17) = *(_DWORD *)(a1 + 28) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(v3 + 720),
      3u,
      1u,
      0x19u,
      (__int64)&WPP_ee8ac9e567e395e7ff9a2bac43cb938e_Traceguids,
      v17,
      v18);
  }
  PciDisconnectDevice(a1);
  if ( v1 && (*(_DWORD *)(v1 + 48) & 0x10000000) != 0 )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(v3 + 720), v5, 1, 26, (__int64)&WPP_ee8ac9e567e395e7ff9a2bac43cb938e_Traceguids);
    ExpressWaitForPendingTransactions(v1);
    v6 = *(_QWORD *)(v1 + 8);
    *(_WORD *)(v1 + 42) |= 0x8000u;
    PciWriteDeviceConfig(v6, v1 + 42, *(unsigned __int8 *)(v6 + 56) + 8, 2);
    v7 = 2;
LABEL_27:
    PciDevice_Delay(a1, v7);
    goto LABEL_28;
  }
  if ( *(_BYTE *)(a1 + 51) )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(v3 + 720), v5, 1, 27, (__int64)&WPP_ee8ac9e567e395e7ff9a2bac43cb938e_Traceguids);
    PciReadDeviceConfig(a1, &v20, *(unsigned __int8 *)(a1 + 51), 6u);
    if ( (v21 & 1) != 0 )
    {
      if ( (v21 & 2) != 0 )
      {
        for ( i = 1; i < 0xA; ++i )
        {
          if ( (v23 & 1) == 0 )
            break;
          PciDevice_Delay(a1, 5u);
          PciReadDeviceConfig(a1, &v23, *(unsigned __int8 *)(a1 + 51) + 5, 1u);
        }
      }
      v9 = *(unsigned __int8 *)(a1 + 51);
      v22 |= 1u;
      PciWriteDeviceConfig(a1, (__int64)&v22, v9 + 4, 1);
      v7 = 0;
      goto LABEL_27;
    }
  }
  if ( !*(_DWORD *)(a1 + 28) )
  {
    if ( *(_QWORD *)(v3 + 96) )
    {
      if ( (*(_DWORD *)(a1 + 1424) & 0x800000) == 0 )
      {
        LOBYTE(v5) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v3 + 720), v5, 1, 28, (__int64)&WPP_ee8ac9e567e395e7ff9a2bac43cb938e_Traceguids);
        if ( !v1
          || (v10 = *(_WORD *)(v1 + 196)) == 0
          || (v11 = *(_QWORD *)(v1 + 8), v19 = 0, PciReadDeviceConfig(v11, &v19, v10 + 4, 2u), (v19 & 0xFF00) == 0) )
        {
          v12 = 0;
          if ( *(_DWORD *)(a1 + 1024) == 1 )
          {
            PciSetHardwarePowerStatePassive(a1, 4);
            v12 = 1;
          }
          v13 = *(unsigned int **)(v3 + 96);
          PciBridgeAssertSecondaryReset(v13);
          PciBridgeDeassertSecondaryReset(v13);
          PciDevice_Delay(a1, 6u);
          if ( v12 )
          {
            PciSetHardwarePowerStatePassive(a1, 1);
            v7 = 3;
            goto LABEL_27;
          }
        }
      }
    }
  }
LABEL_28:
  updated = PciUpdateHardware(a1, 1);
  if ( v1 )
  {
    ExpressRestorePortRegisters(*(_QWORD *)(a1 + 136));
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 128);
    if ( v15 )
      ExpressCompatibilityRestorePortRegisters(v15);
  }
  PciDevice_Delay(a1, 0);
  return updated;
}
