/*
 * XREFs of PciEvaluateDsmMethodForRequestCorePowerRail @ 0x14008B328
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail @ 0x140089AC0 (PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail.c)
 *     PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower @ 0x1400A70B0 (PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     WPP_RECORDER_SF_D @ 0x14001A06C (WPP_RECORDER_SF_D.c)
 *     WPP_RECORDER_SF_s @ 0x1400349E4 (WPP_RECORDER_SF_s_ea_1400349E4.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x14006EF88 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x14009D5CC (PciEvaluateDsmMethodPrepareInputBuffer.c)
 *     PciSendIoctlForDsmEvaluation @ 0x14009D8D0 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestCorePowerRail(_DEVICE_OBJECT *a1, char a2, unsigned int a3)
{
  int v6; // edx
  int v7; // r8d
  void *v9; // r12
  _DWORD *v10; // rax
  signed int v11; // ebx
  _DWORD *v12; // rax
  int v13; // edx
  const char *v14; // rax
  int v15; // eax
  unsigned int v16; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v17; // [rsp+48h] [rbp-28h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+60h] [rbp-10h]

  v17 = 0LL;
  v16 = 0;
  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
    return 3221225659LL;
  v9 = (void *)PciEvaluateDsmMethodPrepareInputBuffer(10, v6, v7, (unsigned int)&v16, (__int64)&v17);
  if ( !v9 )
    return 3221225626LL;
  v19 = 0;
  v18 = 0LL;
  if ( a2 )
  {
    v10 = v17;
    *v17 = 0x40000;
    v10[1] = 0x80000000;
    goto LABEL_10;
  }
  if ( a3 < 0x80000000 )
  {
    v12 = v17;
    *v17 = 0x40000;
    v12[1] = a3;
LABEL_10:
    v11 = PciSendIoctlForDsmEvaluation(a1, v9, v16, &v18, 20);
    if ( v11 >= 0 )
    {
      if ( WORD6(v18) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          v14 = "On";
          if ( !a2 )
            v14 = "Off";
          LOBYTE(v13) = 3;
          WPP_RECORDER_SF_s(
            *((_QWORD *)a1->DeviceExtension + 156),
            v13,
            4,
            27,
            (__int64)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
            (__int64)v14);
        }
        v11 = -1073741808;
      }
      else
      {
        if ( a2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            LOBYTE(v13) = 4;
            WPP_RECORDER_SF_D(
              *((_QWORD *)a1->DeviceExtension + 156),
              v13,
              4,
              28,
              (__int64)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
              v19);
          }
          v15 = v19 - 2;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            WPP_RECORDER_SF_DD(
              *((_QWORD *)a1->DeviceExtension + 156),
              4u,
              4u,
              0x1Du,
              (__int64)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
              a3,
              v19);
          }
          v15 = v19 - 1;
        }
        v11 = v15 != 0 ? 0xC0000001 : 0;
      }
    }
    goto LABEL_28;
  }
  v11 = -1073741811;
LABEL_28:
  ExFreePoolWithTag(v9, 0x42696350u);
  return (unsigned int)v11;
}
