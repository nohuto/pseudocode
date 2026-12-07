/*
 * XREFs of StorEnablePassiveInitialization
 * Callers:
 *     StorPortNotification
 * Callees:
 *     RaidpPortGetAdapter
 *     WPP_SF_
 */

char __fastcall StorEnablePassiveInitialization(__int64 a1)
{
  __int64 v1; // r11
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  unsigned __int16 v3; // dx
  int *v5; // [rsp+40h] [rbp+18h] BYREF
  int *v6; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  RaidpPortGetAdapter(a1, &v5, &v6);
  if ( v5 )
  {
    if ( (v5[26] & 0x10) == 0 )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || !WPP_GLOBAL_Control->Level )
      {
        return 0;
      }
      v3 = 23;
      goto LABEL_14;
    }
    *((_QWORD *)v5 + 549) = v1;
  }
  else
  {
    if ( !v6 )
    {
      return 0;
    }
    if ( (v6[36] & 0x20) == 0 )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || !WPP_GLOBAL_Control->Level )
      {
        return 0;
      }
      v3 = 24;
LABEL_14:
      WPP_SF_(v2->Logger, v3, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
      return 0;
    }
    *((_QWORD *)v6 + 123) = v1;
  }
  return 1;
}
