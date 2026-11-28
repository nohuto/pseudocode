/*
 * XREFs of PciSetHardwarePowerStatePreamble @ 0x140009370
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x140008498 (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x14009DE8C (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DDDD @ 0x140013F44 (WPP_RECORDER_SF_DDDD_ea_140013F44.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x140015B58 (WPP_RECORDER_SF_DDDDD.c)
 *     PciKsrGetValidData @ 0x140019488 (PciKsrGetValidData.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePreamble(__int64 a1, int a2, _WORD *a3)
{
  __int64 v4; // rsi
  unsigned int v5; // r8d
  int v7; // edx
  char v8; // r8
  int v9; // edx
  char v11; // al
  unsigned int v12; // edi
  int v13; // edx
  char v14; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v4 = a2;
  v5 = *(unsigned __int8 *)(a1 + 55);
  v15 = 0LL;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v15, v5, 8u);
  if ( (_BYTE)v15 == 1 )
  {
    v11 = BYTE4(v15);
    *a3 = WORD2(v15);
    v12 = (v11 & 3) + 1;
    if ( !(unsigned __int8)PciKsrGetValidData(a1, 0LL, 0LL) && (_DWORD)v4 == 1 && v12 == 1 )
    {
      if ( PciKsrBoot
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v13 = *(unsigned __int16 *)(a1 + 40);
        LOBYTE(v13) = 3;
        WPP_RECORDER_SF_DDDDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
          v13,
          9,
          33,
          (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
          *(_DWORD *)(a1 + 32),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          *(_WORD *)(a1 + 40),
          *(_WORD *)(a1 + 42));
      }
      v12 = 4;
      *(_DWORD *)(a1 + 1372) = 4;
    }
    else
    {
      *(_DWORD *)(a1 + 1372) = v12;
      if ( v12 - 1 > 3 || (unsigned int)(v4 - 1) > 3 )
        return 0LL;
    }
    *(_DWORD *)(a1 + 1380) = PciPowerDelayTable[4 * v12 - 5 + v4];
    return 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v7 = *(_DWORD *)(a1 + 36);
    v8 = v7 & 0x1F;
    v9 = (unsigned __int8)v7 >> 5;
    v14 = v9;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_DDDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      v9,
      6,
      32,
      (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      v8,
      v14,
      1,
      v15);
  }
  return 3221225488LL;
}
