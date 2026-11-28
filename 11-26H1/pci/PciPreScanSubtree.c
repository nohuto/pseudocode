/*
 * XREFs of PciPreScanSubtree @ 0x1400A3DA4
 * Callers:
 *     PciPreScanBus @ 0x1400A3464 (PciPreScanBus.c)
 * Callees:
 *     PciSriovBusNumbersRaw @ 0x140002824 (PciSriovBusNumbersRaw.c)
 *     PciSetPowerStateRaw @ 0x140002C40 (PciSetPowerStateRaw.c)
 *     PciReadHeaderTypeRaw @ 0x140002E28 (PciReadHeaderTypeRaw.c)
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x140015B58 (WPP_RECORDER_SF_DDDDD.c)
 *     PciFindOrCreateCfgAccessLog @ 0x14001B4C0 (PciFindOrCreateCfgAccessLog.c)
 *     PciWriteCommandRegisterRaw @ 0x140025F38 (PciWriteCommandRegisterRaw.c)
 *     PciDisableBridgeARIRaw @ 0x140029C8C (PciDisableBridgeARIRaw.c)
 *     WPP_RECORDER_SF_DDDi @ 0x14002C0B4 (WPP_RECORDER_SF_DDDi.c)
 *     WPP_RECORDER_SF_DDDdd @ 0x14003969C (WPP_RECORDER_SF_DDDdd_ea_14003969C.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciPreScanIsDeviceCritical @ 0x14006D82C (PciPreScanIsDeviceCritical.c)
 *     PciPreScanAdjustBridgeRequirements @ 0x1400874C8 (PciPreScanAdjustBridgeRequirements.c)
 *     PciPreScanUpdateParent @ 0x140087A14 (PciPreScanUpdateParent.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1400A39F8 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1400A5238 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 *     PciPreScanNextPopulatedSlot @ 0x1400A84AC (PciPreScanNextPopulatedSlot.c)
 */

void __fastcall PciPreScanSubtree(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, char a5)
{
  unsigned __int8 v8; // r12
  __int64 BridgeRaw; // r14
  __int64 v10; // rbx
  __int64 i; // rsi
  __int64 v12; // rdx
  char v13; // r15
  unsigned int v14; // r8d
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // ebp
  int v20; // r12d
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // r9d
  __int64 v24; // rbp
  int Interval; // [rsp+20h] [rbp-C8h]
  __int64 v26; // [rsp+28h] [rbp-C0h]
  __int64 v27; // [rsp+30h] [rbp-B8h]
  __int64 v28; // [rsp+38h] [rbp-B0h]
  __int64 v29; // [rsp+40h] [rbp-A8h]
  __int64 v30; // [rsp+48h] [rbp-A0h]
  _DWORD v32[3]; // [rsp+54h] [rbp-94h] BYREF
  _WORD v33[32]; // [rsp+60h] [rbp-88h] BYREF

  *(_QWORD *)&v32[1] = a3;
  v8 = a4;
  memset(v33, 0, sizeof(v33));
  BridgeRaw = 0LL;
  v10 = a3;
  for ( i = 0LL; ; i = *(_QWORD *)(i + 40) )
  {
    while ( *(_BYTE *)(v10 + 63) <= v8 && !*(_BYTE *)(v10 + 125) )
    {
      if ( !(unsigned __int8)PciPreScanNextPopulatedSlot(a1, v10) )
      {
        *(_DWORD *)(*(_QWORD *)(v10 + 104) + 80LL) = *(unsigned __int8 *)(v10 + 96);
        *(_BYTE *)(*(_QWORD *)(v10 + 104) + 68LL) = *(_BYTE *)(v10 + 63);
        *(_BYTE *)(*(_QWORD *)(v10 + 104) + 69LL) = *(_BYTE *)(v10 + 63) - 1 + *(_BYTE *)(v10 + 97);
        *(_BYTE *)(*(_QWORD *)(v10 + 104) + 73LL) = *(_BYTE *)(v10 + 97);
        if ( i )
          PciPreScanAddChildRequirementsToBridgeRequirements(
            v10,
            a1,
            *(_DWORD *)(v10 + 68),
            *(_DWORD *)(v10 + 52),
            1,
            *(_QWORD *)(i + 104),
            *(_QWORD *)(a2 + 1248));
        if ( *(_BYTE *)(v10 + 133) )
        {
          v21 = *(_QWORD *)(v10 + 104);
          ++*(_BYTE *)(v10 + 99);
          ++*(_DWORD *)(v21 + 88);
        }
        PciPreScanAdjustBridgeRequirements(v10, *(_QWORD *)(a2 + 1248));
        goto LABEL_34;
      }
      PciFindOrCreateCfgAccessLog(
        *(unsigned __int16 *)(v10 + 60),
        *(_BYTE *)(v10 + 63),
        *(_DWORD *)(v10 + 56) & 0x1F,
        (unsigned __int8)*(_DWORD *)(v10 + 56) >> 5);
      v12 = *(unsigned int *)(v10 + 72);
      ++*(_BYTE *)(v10 + 98);
      v13 = PciReadHeaderTypeRaw(a1, v12) & 0x7F;
      if ( v13 == 1
        && (BridgeRaw = PciPreScanAllocateBridgeRaw(
                          a1,
                          v10,
                          *(_WORD *)(v10 + 60),
                          *(_BYTE *)(v10 + 63),
                          *(_DWORD *)(v10 + 56),
                          0,
                          0LL)) == 0 )
      {
LABEL_4:
        BridgeRaw = 0LL;
      }
      else
      {
        v14 = *(_DWORD *)(v10 + 56);
        v15 = *(unsigned int *)(v10 + 72);
        v32[0] = 0;
        v16 = PciSetPowerStateRaw(a1, v15, v14, 1, (LARGE_INTEGER)v32);
        v19 = v32[0];
        v20 = v16;
        if ( BridgeRaw )
          *(_DWORD *)(BridgeRaw + 116) = v32[0];
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          WPP_RECORDER_SF_DDDdd(*(_QWORD *)(a2 + 1248), *(_DWORD *)(v10 + 56) & 0x1F, v17, v18, Interval);
        }
        if ( v13 == 1 )
        {
          v8 = a4;
          i = v10;
          v10 = BridgeRaw;
          goto LABEL_4;
        }
        BridgeRaw = 0LL;
        if ( !v13 )
        {
          if ( v20 >= 0 )
          {
            if ( v19 != 1 )
            {
              PciReadConfigRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), (__int64)v33, 0, 64);
              if ( v33[0] == 0x8086 && HIBYTE(v33[5]) == 12 && LOBYTE(v33[5]) == 3 && HIBYTE(v33[4]) == 48 )
              {
                PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), v33[2] | 4);
                PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), v33[2]);
              }
            }
            *(_BYTE *)(v10 + 121) |= PciPreScanIsDeviceCritical(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56));
            PciPreScanAddChildRequirementsToBridgeRequirements(
              v10,
              a1,
              *(_DWORD *)(v10 + 72),
              *(_DWORD *)(v10 + 56),
              0,
              *(_QWORD *)(v10 + 104),
              *(_QWORD *)(a2 + 1248));
          }
          *(_BYTE *)(v10 + 97) += PciSriovBusNumbersRaw(
                                    a1,
                                    *(_DWORD *)(v10 + 72),
                                    *(_DWORD *)(v10 + 56),
                                    *(_BYTE *)(v10 + 134));
        }
        v8 = a4;
        if ( v19 )
          PciSetPowerStateRaw(a1, *(unsigned int *)(v10 + 72), *(_DWORD *)(v10 + 56), v19, 0LL);
      }
    }
    *(_BYTE *)(v10 + 98) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LODWORD(v30) = v8;
      LODWORD(v29) = *(unsigned __int8 *)(v10 + 63);
      LODWORD(v28) = (*(_DWORD *)(v10 + 52) >> 5) & 7;
      LODWORD(v27) = *(_DWORD *)(v10 + 52) & 0x1F;
      LODWORD(v26) = *(_DWORD *)(v10 + 68);
      WPP_RECORDER_SF_DDDDD(
        *(_QWORD *)(a2 + 1248),
        3u,
        4u,
        0xAu,
        (__int64)&WPP_42ce5d9c801734297c8594f57db6231b_Traceguids,
        v26,
        v27,
        v28,
        v29,
        v30);
    }
LABEL_34:
    v22 = *(_QWORD *)(v10 + 104);
    if ( !*(_QWORD *)(v22 + 120) )
    {
      if ( *(_BYTE *)(v10 + 135) )
      {
        if ( !*(_BYTE *)(v10 + 99) && !*(_BYTE *)(v10 + 133) && !*(_BYTE *)(v10 + 98) )
        {
          *(_QWORD *)(v22 + 120) = 0x100000LL;
          *(_QWORD *)(*(_QWORD *)(v10 + 104) + 128LL) = 0x100000LL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            LODWORD(v28) = (*(_DWORD *)(v10 + 52) >> 5) & 7;
            LODWORD(v27) = *(_DWORD *)(v10 + 52) & 0x1F;
            LODWORD(v26) = *(_DWORD *)(v10 + 68);
            WPP_RECORDER_SF_DDDi(
              *(_QWORD *)(a2 + 1248),
              4u,
              4u,
              0xBu,
              (__int64)&WPP_42ce5d9c801734297c8594f57db6231b_Traceguids,
              v26,
              v27,
              v28,
              *(_QWORD *)(*(_QWORD *)(v10 + 104) + 120LL));
          }
        }
      }
    }
    if ( i )
      PciPreScanUpdateParent(a1, i, v10, a5);
    if ( *(_BYTE *)(v10 + 134) && *(_BYTE *)(v10 + 122) )
      PciDisableBridgeARIRaw(a1, *(unsigned int *)(v10 + 68), *(_DWORD *)(v10 + 52));
    v23 = *(_DWORD *)(v10 + 116);
    if ( v23 )
      PciSetPowerStateRaw(a1, *(unsigned int *)(v10 + 68), *(_DWORD *)(v10 + 52), v23, 0LL);
    v24 = *(_QWORD *)&v32[1];
    if ( i && a5 )
    {
      *(_WORD *)(v10 + 62) = 0;
      *(_QWORD *)(v10 + 68) = 0LL;
      *(_BYTE *)(v10 + 64) = 0;
    }
    if ( v10 == v24 )
      break;
    v10 = i;
  }
}
