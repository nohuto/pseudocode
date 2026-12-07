/*
 * XREFs of PciPreScanSubtree
 * Callers:
 *     PciPreScanBus
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciDisableBridgeARIRaw
 *     PciFindOrCreateCfgAccessLog
 *     PciPreScanAddChildRequirementsToBridgeRequirements
 *     PciPreScanAdjustBridgeRequirements
 *     PciPreScanAllocateBridgeRaw
 *     PciPreScanIsDeviceCritical
 *     PciPreScanNextPopulatedSlot
 *     PciPreScanUpdateParent
 *     PciReadConfigRaw
 *     PciReadHeaderTypeRaw
 *     PciSetPowerStateRaw
 *     PciSriovBusNumbersRaw
 *     PciWriteCommandRegisterRaw
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDdd
 *     WPP_RECORDER_SF_DDDi
 */

void __fastcall PciPreScanSubtree(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, char a5)
{
  unsigned __int8 v8; // r12
  char *BridgeRaw; // r14
  __int64 v10; // rbx
  __int64 i; // rsi
  unsigned int v12; // r8d
  unsigned int v13; // edx
  char v14; // r15
  unsigned int v15; // r8d
  unsigned int v16; // edx
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // ebp
  int v21; // r12d
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // r9d
  __int64 v25; // rbp
  int MessageGuid; // [rsp+20h] [rbp-C8h]
  char v27[8]; // [rsp+28h] [rbp-C0h]
  char v28[8]; // [rsp+30h] [rbp-B8h]
  __int64 v29; // [rsp+38h] [rbp-B0h]
  char v30[8]; // [rsp+40h] [rbp-A8h]
  __int64 v31; // [rsp+48h] [rbp-A0h]
  _DWORD Interval[3]; // [rsp+54h] [rbp-94h] BYREF
  _WORD v34[32]; // [rsp+60h] [rbp-88h] BYREF

  *(_QWORD *)&Interval[1] = a3;
  v8 = a4;
  memset(v34, 0, sizeof(v34));
  BridgeRaw = 0LL;
  v10 = a3;
  for ( i = 0LL; ; i = *(_QWORD *)(i + 40) )
  {
    while ( *(_BYTE *)(v10 + 63) <= v8 && !*(_BYTE *)(v10 + 125) )
    {
      if ( !PciPreScanNextPopulatedSlot(a1, v10) )
      {
        *(_DWORD *)(*(_QWORD *)(v10 + 104) + 80LL) = *(unsigned __int8 *)(v10 + 96);
        *(_BYTE *)(*(_QWORD *)(v10 + 104) + 68LL) = *(_BYTE *)(v10 + 63);
        *(_BYTE *)(*(_QWORD *)(v10 + 104) + 69LL) = *(_BYTE *)(v10 + 63) - 1 + *(_BYTE *)(v10 + 97);
        *(_BYTE *)(*(_QWORD *)(v10 + 104) + 73LL) = *(_BYTE *)(v10 + 97);
        if ( i )
        {
          PciPreScanAddChildRequirementsToBridgeRequirements(
            v10,
            a1,
            *(_DWORD *)(v10 + 68),
            *(_DWORD *)(v10 + 52),
            1,
            *(_QWORD *)(i + 104),
            *(PVOID *)(a2 + 1248));
        }
        if ( *(_BYTE *)(v10 + 133) )
        {
          v22 = *(_QWORD *)(v10 + 104);
          ++*(_BYTE *)(v10 + 99);
          ++*(_DWORD *)(v22 + 88);
        }
        PciPreScanAdjustBridgeRequirements(v10, *(void **)(a2 + 1248));
        goto LABEL_34;
      }
      PciFindOrCreateCfgAccessLog(
        *(unsigned __int16 *)(v10 + 60),
        *(_BYTE *)(v10 + 63),
        *(_DWORD *)(v10 + 56) & 0x1F,
        (unsigned __int8)*(_DWORD *)(v10 + 56) >> 5);
      v12 = *(_DWORD *)(v10 + 56);
      v13 = *(_DWORD *)(v10 + 72);
      ++*(_BYTE *)(v10 + 98);
      v14 = PciReadHeaderTypeRaw(a1, v13, v12) & 0x7F;
      if ( v14 == 1
        && (BridgeRaw = PciPreScanAllocateBridgeRaw(
                          a1,
                          v10,
                          *(_WORD *)(v10 + 60),
                          *(_BYTE *)(v10 + 63),
                          *(_DWORD *)(v10 + 56),
                          0,
                          0LL)) == 0LL )
      {
LABEL_4:
        BridgeRaw = 0LL;
      }
      else
      {
        v15 = *(_DWORD *)(v10 + 56);
        v16 = *(_DWORD *)(v10 + 72);
        Interval[0] = 0;
        v17 = PciSetPowerStateRaw(a1, v16, v15, 1, (LARGE_INTEGER)Interval);
        v20 = Interval[0];
        v21 = v17;
        if ( BridgeRaw )
        {
          *((_DWORD *)BridgeRaw + 29) = Interval[0];
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DDDdd(
            *(PVOID *)(a2 + 1248),
            *(_DWORD *)(v10 + 56) & 0x1F,
            v18,
            v19,
            MessageGuid,
            *(_DWORD *)(v10 + 72));
        }
        if ( v14 == 1 )
        {
          v8 = a4;
          i = v10;
          v10 = (__int64)BridgeRaw;
          goto LABEL_4;
        }
        BridgeRaw = 0LL;
        if ( !v14 )
        {
          if ( v21 >= 0 )
          {
            if ( v20 != 1 )
            {
              PciReadConfigRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), (unsigned __int8 *)v34, 0, 64);
              if ( v34[0] == 0x8086 && HIBYTE(v34[5]) == 12 && LOBYTE(v34[5]) == 3 && HIBYTE(v34[4]) == 48 )
              {
                PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), v34[2] | 4);
                PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), v34[2]);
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
              *(PVOID *)(a2 + 1248));
          }
          *(_BYTE *)(v10 + 97) += PciSriovBusNumbersRaw(
                                    a1,
                                    *(_DWORD *)(v10 + 72),
                                    *(_DWORD *)(v10 + 56),
                                    *(_BYTE *)(v10 + 134));
        }
        v8 = a4;
        if ( v20 )
        {
          PciSetPowerStateRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), v20, 0LL);
        }
      }
    }
    *(_BYTE *)(v10 + 98) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      LODWORD(v31) = v8;
      *(_DWORD *)v30 = *(unsigned __int8 *)(v10 + 63);
      LODWORD(v29) = (*(_DWORD *)(v10 + 52) >> 5) & 7;
      *(_DWORD *)v28 = *(_DWORD *)(v10 + 52) & 0x1F;
      WPP_RECORDER_SF_DDDDD(
        *(PVOID *)(a2 + 1248),
        3u,
        4u,
        0xAu,
        (LPGUID)&WPP_42ce5d9c801734297c8594f57db6231b_Traceguids,
        *(_DWORD *)(v10 + 68),
        *(_QWORD *)v28,
        v29,
        *(_QWORD *)v30,
        v31);
    }
LABEL_34:
    v23 = *(_QWORD *)(v10 + 104);
    if ( !*(_QWORD *)(v23 + 120) )
    {
      if ( *(_BYTE *)(v10 + 135) )
      {
        if ( !*(_BYTE *)(v10 + 99) && !*(_BYTE *)(v10 + 133) && !*(_BYTE *)(v10 + 98) )
        {
          *(_QWORD *)(v23 + 120) = 0x100000LL;
          *(_QWORD *)(*(_QWORD *)(v10 + 104) + 128LL) = 0x100000LL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            LODWORD(v29) = (*(_DWORD *)(v10 + 52) >> 5) & 7;
            *(_DWORD *)v28 = *(_DWORD *)(v10 + 52) & 0x1F;
            *(_DWORD *)v27 = *(_DWORD *)(v10 + 68);
            WPP_RECORDER_SF_DDDi(
              *(PVOID *)(a2 + 1248),
              4u,
              4u,
              0xBu,
              (LPGUID)&WPP_42ce5d9c801734297c8594f57db6231b_Traceguids,
              *(_QWORD *)v27,
              *(_QWORD *)v28,
              v29,
              *(_QWORD *)(*(_QWORD *)(v10 + 104) + 120LL));
          }
        }
      }
    }
    if ( i )
    {
      PciPreScanUpdateParent(a1, i, v10, a5);
    }
    if ( *(_BYTE *)(v10 + 134) && *(_BYTE *)(v10 + 122) )
    {
      PciDisableBridgeARIRaw(a1, *(_DWORD *)(v10 + 68), *(_DWORD *)(v10 + 52));
    }
    v24 = *(_DWORD *)(v10 + 116);
    if ( v24 )
    {
      PciSetPowerStateRaw(a1, *(_DWORD *)(v10 + 68), *(_DWORD *)(v10 + 52), v24, 0LL);
    }
    v25 = *(_QWORD *)&Interval[1];
    if ( i && a5 )
    {
      *(_WORD *)(v10 + 62) = 0;
      *(_QWORD *)(v10 + 68) = 0LL;
      *(_BYTE *)(v10 + 64) = 0;
    }
    if ( v10 == v25 )
    {
      break;
    }
    v10 = i;
  }
}
