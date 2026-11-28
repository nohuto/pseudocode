/*
 * XREFs of PciBus_SendDx @ 0x1400123C4
 * Callers:
 *     PciBus_SxArmed @ 0x140012360 (PciBus_SxArmed.c)
 *     PciBus_S0DozingArmed @ 0x140012390 (PciBus_S0DozingArmed.c)
 * Callees:
 *     PciBus_HandleDirectedDripsTransitions @ 0x140012E48 (PciBus_HandleDirectedDripsTransitions.c)
 *     WPP_RECORDER_SF_D @ 0x14001A06C (WPP_RECORDER_SF_D.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall PciBus_SendDx(int *Context, __int64 a2)
{
  __int64 v2; // rax
  void (__fastcall *v4)(__int64, __int64); // r8
  POWER_STATE v5; // ebx
  __int64 v6; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  __m128i si128; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+44h] [rbp-14h]

  v2 = *((_QWORD *)Context + 55);
  if ( v2 )
  {
    v6 = *(_QWORD *)(v2 + 184);
    if ( (Context[278] & 0x4000LL) != 0 )
    {
      v5.SystemState = Context[106];
      if ( v5.SystemState )
        goto LABEL_8;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_D(
          *((_QWORD *)Context + 157),
          a2,
          6,
          27,
          (__int64)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
          Context[81]);
      }
    }
    v5.SystemState = PowerSystemSleeping3;
LABEL_8:
    PciBus_HandleDirectedDripsTransitions(Context, v6, (unsigned int)v5.SystemState);
    return PoRequestPowerIrp(*((PDEVICE_OBJECT *)Context + 37), 2u, v5, PciBus_PowerCompletion, Context, 0LL);
  }
  v4 = (void (__fastcall *)(__int64, __int64))*((_QWORD *)Context + 162);
  if ( (Context[278] & 0x4000LL) != 0 )
  {
    if ( v4 )
    {
      v9 = *((_QWORD *)Context + 159);
      if ( Context[107] == 5 )
        LOBYTE(a2) = 1;
      else
        a2 = 0LL;
      v4(v9, a2);
    }
    v8 = Context[107];
    v11 = 4;
    v12 = 4;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    if ( (unsigned int)v8 > 5 )
      v5.SystemState = PowerSystemUnspecified;
    else
      v5.SystemState = (_SYSTEM_POWER_STATE)si128.m128i_i32[v8];
  }
  else
  {
    if ( v4 )
    {
      LOBYTE(a2) = 1;
      v4(*((_QWORD *)Context + 159), a2);
    }
    v5.SystemState = PowerSystemSleeping3;
  }
  return PoRequestPowerIrp(*((PDEVICE_OBJECT *)Context + 37), 2u, v5, PciBus_PowerCompletion, Context, 0LL);
}
