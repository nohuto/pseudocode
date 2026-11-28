/*
 * XREFs of PciBus_SendDx @ 0x1C000E984
 * Callers:
 *     PciBus_S0DozingArmed @ 0x1C000E8B0 (PciBus_S0DozingArmed.c)
 *     PciBus_SxArmed @ 0x1C000EEA0 (PciBus_SxArmed.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_D @ 0x1C000F0FC (WPP_RECORDER_SF_D_ea_1C000F0FC.c)
 */

NTSTATUS __fastcall PciBus_SendDx(PDEVICE_OBJECT *Context, __int64 a2)
{
  POWER_STATE v3; // r8d
  void (__fastcall *v4)(PDEVICE_OBJECT, __int64); // rax
  bool v5; // zf
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // rax
  __m128i si128; // [rsp+30h] [rbp-28h]
  int v10; // [rsp+40h] [rbp-18h]
  int v11; // [rsp+44h] [rbp-14h]

  if ( Context[45] )
  {
    if ( ((_DWORD)Context[76] & 0x4000) == 0 )
    {
LABEL_16:
      v3.SystemState = PowerSystemSleeping3;
      return PoRequestPowerIrp(Context[27], 2u, v3, (PREQUEST_POWER_COMPLETE)PciBus_PowerCompletion, Context, 0LL);
    }
    v3.SystemState = (int)Context[43];
    if ( v3.SystemState == PowerSystemUnspecified )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_D(
        (unsigned int)Context[90],
        a2,
        6,
        26,
        (__int64)&WPP_219e5985f3f59127d27299e6c5c0b37a_Traceguids,
        *((_DWORD *)Context + 61));
      goto LABEL_16;
    }
  }
  else
  {
    v4 = (void (__fastcall *)(PDEVICE_OBJECT, __int64))Context[95];
    if ( ((_DWORD)Context[76] & 0x4000) == 0 )
    {
      if ( v4 )
      {
        LOBYTE(a2) = 1;
        v4(Context[92], a2);
      }
      goto LABEL_16;
    }
    if ( v4 )
    {
      v5 = *((_DWORD *)Context + 87) == 5;
      v6 = Context[92];
      if ( v5 )
        LOBYTE(a2) = 1;
      else
        a2 = 0LL;
      v4(v6, a2);
    }
    v7 = *((int *)Context + 87);
    v10 = 4;
    v11 = 4;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    if ( (unsigned int)v7 > 5 )
      v3.SystemState = PowerSystemUnspecified;
    else
      v3.SystemState = (_SYSTEM_POWER_STATE)si128.m128i_i32[v7];
  }
  return PoRequestPowerIrp(Context[27], 2u, v3, (PREQUEST_POWER_COMPLETE)PciBus_PowerCompletion, Context, 0LL);
}
