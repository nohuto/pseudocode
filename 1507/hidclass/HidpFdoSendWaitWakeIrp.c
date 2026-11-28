/*
 * XREFs of HidpFdoSendWaitWakeIrp @ 0x1C00123B0
 * Callers:
 *     HIDSM_SendingWaitWake @ 0x1C0013AF0 (HIDSM_SendingWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_L @ 0x1C000DCB4 (WPP_RECORDER_SF_L.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0012590 (HidpFdoWaitWakeComplete.c)
 */

__int64 __fastcall HidpFdoSendWaitWakeIrp(char *Context)
{
  POWER_STATE v1; // ebx
  NTSTATUS v3; // eax
  int v4; // edx
  int Irp; // [rsp+28h] [rbp-10h]

  v1.SystemState = *(_DWORD *)(Context + 268);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    Irp = *((_DWORD *)Context + 67);
    WPP_RECORDER_SF_L(
      *((_QWORD *)Context + 74),
      5u,
      9u,
      0x26u,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids,
      Irp);
  }
  _InterlockedExchange((volatile __int32 *)Context + 76, 2);
  v3 = PoRequestPowerIrp(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 0, v1, HidpFdoWaitWakeComplete, Context, 0LL);
  if ( v3 < 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v4) = 5;
      WPP_RECORDER_SF_d(
        *((_QWORD *)Context + 74),
        v4,
        9,
        39,
        (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids,
        v3);
    }
    HidpFdoWaitWakeComplete(*(PDEVICE_OBJECT *)Context, 0, v1, Context, 0LL);
  }
  return 2013LL;
}
