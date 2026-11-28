/*
 * XREFs of PciBridgeInterface_AriForwardingEnable @ 0x1400274D0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DDd @ 0x140019858 (WPP_RECORDER_SF_DDd.c)
 */

bool __fastcall PciBridgeInterface_AriForwardingEnable(__int64 a1, char a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  unsigned __int16 v7; // r9
  int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+38h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 216);
  v4 = *(_DWORD *)(v3 + 264);
  if ( a2 )
  {
    *(_DWORD *)(v3 + 264) = v4 + 1;
    v5 = *(_QWORD *)(a1 + 216);
    v6 = *(_DWORD *)(v5 + 264);
    if ( v6 > 1 )
    {
      if ( (*(_BYTE *)(v5 + 46) & 0x20) != 0
        || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        return 1;
      }
      v7 = 11;
      v11 = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 264LL);
      v10 = (*(_DWORD *)(a1 + 36) >> 5) & 7;
      v9 = *(_DWORD *)(a1 + 36) & 0x1F;
LABEL_17:
      WPP_RECORDER_SF_DDd(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        3u,
        2u,
        v7,
        (__int64)&WPP_8085445ae2803dda71c2fd0eea8ed80c_Traceguids,
        v9,
        v10,
        v11);
      return 1;
    }
LABEL_19:
    *(_WORD *)(v5 + 46) ^= ((unsigned __int8)*(_WORD *)(v5 + 46) ^ (unsigned __int8)(32 * v6)) & 0x20;
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
      (unsigned __int8 *)(*(_QWORD *)(a1 + 216) + 46LL),
      *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 64LL) + 40,
      2u);
    return v6 == 1;
  }
  if ( v4 )
  {
    *(_DWORD *)(v3 + 264) = v4 - 1;
    v5 = *(_QWORD *)(a1 + 216);
    v6 = *(_DWORD *)(v5 + 264);
    if ( v6 )
    {
      if ( (*(_BYTE *)(v5 + 46) & 0x20) != 0
        || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        return 1;
      }
      v7 = 13;
      v11 = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 264LL);
      v10 = (*(_DWORD *)(a1 + 36) >> 5) & 7;
      v9 = *(_DWORD *)(a1 + 36) & 0x1F;
      goto LABEL_17;
    }
    goto LABEL_19;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_DDd(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      3u,
      2u,
      0xCu,
      (__int64)&WPP_8085445ae2803dda71c2fd0eea8ed80c_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      *(_DWORD *)(*(_QWORD *)(a1 + 216) + 264LL));
  }
  return 0;
}
