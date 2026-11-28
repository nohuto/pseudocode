/*
 * XREFs of PciDevice_QueryStop @ 0x140078D40
 * Callers:
 *     <none>
 * Callees:
 *     PciCanDisableDevice @ 0x14001F110 (PciCanDisableDevice.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     PciDeviceAllowChangeBootConfigAtRuntime @ 0x1400209B8 (PciDeviceAllowChangeBootConfigAtRuntime.c)
 *     WPP_RECORDER_SF_DDDL @ 0x14002B92C (WPP_RECORDER_SF_DDDL.c)
 *     WPP_RECORDER_SF_DDDdddd @ 0x14002BF40 (WPP_RECORDER_SF_DDDdddd.c)
 *     PciGetInterruptRequirement @ 0x14008474C (PciGetInterruptRequirement.c)
 *     PciBeginStateTransition @ 0x140093828 (PciBeginStateTransition.c)
 */

__int64 __fastcall PciDevice_QueryStop(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r11
  unsigned __int16 v6; // r9
  int v7; // edx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // r8d
  int v11; // r10d
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r11
  int v17; // esi
  __int64 v18; // r9
  ULONG v19; // ebx
  int v20; // [rsp+20h] [rbp-48h]
  int v21; // [rsp+38h] [rbp-30h]

  if ( *(_DWORD *)(a3 + 16)
    || *(_DWORD *)(a3 + 12)
    || *(_DWORD *)(a3 + 20)
    || (v5 = *(_QWORD *)(a3 + 1712), (v5 & 4) != 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_DDDdddd(
        *(_QWORD *)(*(_QWORD *)(a3 + 144) + 1248LL),
        (unsigned __int8)*(_DWORD *)(a3 + 36) >> 5,
        *(_DWORD *)(a3 + 36) & 0x1F,
        a4,
        v20);
    }
    return 2147483665LL;
  }
  else
  {
    if ( (v5 & 0x10) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        return 3221225488LL;
      }
      v6 = 12;
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(a3 + 1744) & 1) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        return 3221225488LL;
      }
      v6 = 13;
LABEL_9:
      v7 = *(_DWORD *)(a3 + 36);
      v8 = *(_QWORD *)(a3 + 144);
      v21 = (unsigned __int8)v7 >> 5;
      v9 = *(_DWORD *)(a3 + 32);
      v10 = 2;
LABEL_31:
      WPP_RECORDER_SF_DDD(
        *(_QWORD *)(v8 + 1248),
        3u,
        v10,
        v6,
        (__int64)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
        v9,
        v7 & 0x1F,
        v21);
      return 3221225488LL;
    }
    v11 = 2;
    if ( (PciSystemWideHackFlags & 1) != 0 )
    {
      v12 = *(_BYTE *)(a3 + 52);
      if ( v12 == 1 || v12 == 2 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          return 3221225488LL;
        }
        v7 = *(_DWORD *)(a3 + 36);
        v6 = 14;
        v8 = *(_QWORD *)(a3 + 144);
        v21 = (unsigned __int8)v7 >> 5;
        v9 = *(_DWORD *)(a3 + 32);
        goto LABEL_30;
      }
    }
    if ( (unsigned int)PciCanDisableDevice(a3) == 3 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        return 3221225488LL;
      }
      v6 = 15;
      goto LABEL_29;
    }
    if ( !PciDeviceAllowChangeBootConfigAtRuntime(v13) && (v15 & 0x800000000000LL) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        return 3221225488LL;
      }
      v6 = 16;
LABEL_29:
      v7 = *(_DWORD *)(a3 + 36);
      v8 = *(_QWORD *)(a3 + 144);
      v21 = (unsigned __int8)v7 >> 5;
      v9 = *(_DWORD *)(a3 + 32);
LABEL_30:
      v10 = v11;
      goto LABEL_31;
    }
    v17 = PciBeginStateTransition(v14, 3LL);
    if ( v17 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        WPP_RECORDER_SF_DDDL(
          *(_QWORD *)(*(_QWORD *)(a3 + 144) + 1248LL),
          (unsigned __int8)*(_DWORD *)(a3 + 36) >> 5,
          *(_DWORD *)(a3 + 36) & 0x1F,
          v18,
          v20);
      }
      return (unsigned int)v17;
    }
    if ( !*(_BYTE *)(a3 + 1181) || (v19 = *(_DWORD *)(a3 + 1364), v19 >= KeQueryActiveProcessorCountEx(0xFFFFu)) )
    {
      if ( (*(_BYTE *)(a3 + 1718) & 1) == 0 )
        return (unsigned int)v17;
      PciGetInterruptRequirement(a3, a3 + 1280);
    }
    return 281LL;
  }
}
