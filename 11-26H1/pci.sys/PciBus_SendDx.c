/*
 * XREFs of PciBus_SendDx
 * Callers:
 *     PciBus_S0DozingArmed
 *     PciBus_SxArmed
 * Callees:
 *     _guard_dispatch_icall
 *     PciBus_HandleDirectedDripsTransitions
 *     WPP_RECORDER_SF_D
 */

NTSTATUS __fastcall PciBus_SendDx(int *Context, __int64 a2)
{
  __int64 v2; // rax
  void (__fastcall *v4)(__int64, __int64); // r8
  int v5; // ebx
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
      v5 = Context[106];
      if ( v5 )
      {
        goto LABEL_8;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_D(
          *((PVOID *)Context + 157),
          2u,
          6u,
          0x1Bu,
          (LPGUID)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
          Context[81]);
      }
    }
    v5 = 4;
LABEL_8:
    PciBus_HandleDirectedDripsTransitions((__int64)Context, v6, v5);
    return PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 37),
             2u,
             (POWER_STATE)v5,
             PciBus_PowerCompletion,
             Context,
             0LL);
  }
  v4 = (void (__fastcall *)(__int64, __int64))*((_QWORD *)Context + 162);
  if ( (Context[278] & 0x4000LL) != 0 )
  {
    if ( v4 )
    {
      v9 = *((_QWORD *)Context + 159);
      if ( Context[107] == 5 )
      {
        LOBYTE(a2) = 1;
      }
      else
      {
        a2 = 0LL;
      }
      v4(v9, a2);
    }
    v8 = Context[107];
    v11 = 4;
    v12 = 4;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    if ( (unsigned int)v8 > 5 )
    {
      v5 = 0;
    }
    else
    {
      v5 = si128.m128i_i32[v8];
    }
  }
  else
  {
    if ( v4 )
    {
      LOBYTE(a2) = 1;
      v4(*((_QWORD *)Context + 159), a2);
    }
    v5 = 4;
  }
  return PoRequestPowerIrp(*((PDEVICE_OBJECT *)Context + 37), 2u, (POWER_STATE)v5, PciBus_PowerCompletion, Context, 0LL);
}
