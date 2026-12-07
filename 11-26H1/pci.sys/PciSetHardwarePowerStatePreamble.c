/*
 * XREFs of PciSetHardwarePowerStatePreamble
 * Callers:
 *     PciSetHardwarePowerStateDispatch
 *     PciSetHardwarePowerStatePassive
 * Callees:
 *     PciKsrGetValidData
 *     PciReadDeviceConfig
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 */

__int64 __fastcall PciSetHardwarePowerStatePreamble(__int64 a1, int a2, _WORD *a3)
{
  __int64 v4; // rsi
  unsigned int v5; // r8d
  char v8; // al
  unsigned int v9; // edi
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  v4 = a2;
  v5 = *(unsigned __int8 *)(a1 + 55);
  v10 = 0LL;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v10, v5, 8u);
  if ( (_BYTE)v10 == 1 )
  {
    v8 = BYTE4(v10);
    *a3 = WORD2(v10);
    v9 = (v8 & 3) + 1;
    if ( !PciKsrGetValidData(a1, 0LL, 0LL) && (_DWORD)v4 == 1 && v9 == 1 )
    {
      if ( PciKsrBoot && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_DDDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
          3u,
          9u,
          0x21u,
          (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
          *(_DWORD *)(a1 + 32),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          *(unsigned __int16 *)(a1 + 40),
          *(unsigned __int16 *)(a1 + 42));
      }
      v9 = 4;
      *(_DWORD *)(a1 + 1372) = 4;
    }
    else
    {
      *(_DWORD *)(a1 + 1372) = v9;
      if ( v9 - 1 > 3 || (unsigned int)(v4 - 1) > 3 )
      {
        return 0LL;
      }
    }
    *(_DWORD *)(a1 + 1380) = PciPowerDelayTable[4 * v9 - 5 + v4];
    return 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
      2u,
      6u,
      0x20u,
      (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      1,
      (unsigned __int8)v10);
  }
  return 3221225488LL;
}
