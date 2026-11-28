/*
 * XREFs of PciBusGetNextSlotNumber @ 0x14001324C
 * Callers:
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_qDD @ 0x1400024E0 (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_D @ 0x14001A06C (WPP_RECORDER_SF_D.c)
 */

char __fastcall PciBusGetNextSlotNumber(__int64 a1, _DWORD *a2, char a3, unsigned int *a4)
{
  void *v8; // rdx
  int v9; // ebx
  unsigned int v10; // eax
  int v12; // ebx
  int v13; // r9d

  v8 = &WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(a1 + 1248),
      5u,
      2u,
      0x1Cu,
      (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      a2,
      *a4 & 0x1F,
      (*a4 >> 5) & 7);
    v8 = &WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids;
  }
  if ( a3 )
  {
    *a4 = 0;
    return 1;
  }
  if ( !a2 || (a2[428] & 0x400000LL) == 0 )
  {
    v9 = (*a4 >> 5) & 7;
    if ( a2 )
    {
      if ( !v9 && (a2[428] & 0x800000LL) == 0 && (a2[436] & 0x100LL) == 0 )
        goto LABEL_9;
      v9 = ((_BYTE)v9 + 1) & 7;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
        || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        goto LABEL_18;
      }
      v13 = 31;
    }
    else
    {
      if ( !v9 )
        goto LABEL_9;
      v9 = ((_BYTE)v9 + 1) & 7;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
        || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
LABEL_18:
        if ( v9 )
        {
LABEL_12:
          v10 = (32 * v9) | *a4 & 0xFFFFFF1F;
LABEL_13:
          *a4 = v10;
          return 1;
        }
LABEL_9:
        if ( (*(_DWORD *)(a1 + 1120) & 0x2000) != 0 || (*a4 & 0x1F) == 0x1F )
          return 0;
        *a4 ^= ((unsigned __int8)((*(_BYTE *)a4 & 0x1F) + 1) ^ (unsigned __int8)*a4) & 0x1F;
        goto LABEL_12;
      }
      v13 = 30;
    }
    LOBYTE(v8) = 5;
    WPP_RECORDER_SF_D(
      *(_QWORD *)(a1 + 1248),
      (_DWORD)v8,
      2,
      v13,
      (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      v9);
    goto LABEL_18;
  }
  v12 = a2[588];
  if ( v12 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v8) = 5;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 1248),
        (_DWORD)v8,
        2,
        29,
        (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
        a2[588]);
    }
    v10 = (*(_BYTE *)a4 ^ ((unsigned __int8)*a4 ^ (unsigned __int8)(32 * v12)) & 0xE0) & 0xE0 ^ ((unsigned __int8)v12 >> 3);
    goto LABEL_13;
  }
  return 0;
}
