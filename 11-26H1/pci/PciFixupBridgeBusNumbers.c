/*
 * XREFs of PciFixupBridgeBusNumbers @ 0x1400940C0
 * Callers:
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 */

void __fastcall PciFixupBridgeBusNumbers(__int64 a1)
{
  unsigned int *v1; // rdx
  unsigned int *v3; // rdx
  unsigned int *v4; // rdx
  unsigned int *v5; // rdx
  unsigned __int8 v6; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int8 v7; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int8 v8; // [rsp+60h] [rbp+18h] BYREF

  v1 = *(unsigned int **)(a1 + 176);
  v6 = 0;
  if ( v1 )
  {
    PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v1 + 136LL), v1[2], &v6, 0x19u, 1u);
    if ( v6 != (unsigned __int8)*(_DWORD *)(a1 + 324) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(a1 + 1248),
          3u,
          2u,
          0x4Au,
          (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
          v6,
          (unsigned __int8)*(_DWORD *)(a1 + 324));
      }
      v3 = *(unsigned int **)(a1 + 176);
      v7 = *(_BYTE *)(*(_QWORD *)(a1 + 136) + 324LL);
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 136LL), v3[2], &v7, 0x18u, 1u);
      v4 = *(unsigned int **)(a1 + 176);
      v6 = *(_BYTE *)(a1 + 324);
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v4 + 136LL), v4[2], &v6, 0x19u, 1u);
      v5 = *(unsigned int **)(a1 + 176);
      v8 = *(_BYTE *)(a1 + 328);
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 136LL), v5[2], &v8, 0x1Au, 1u);
    }
  }
}
