/*
 * XREFs of StorpPutScatterGatherList
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     RaidpPortGetAdapter
 *     WPP_SF_
 */

__int64 __fastcall StorpPutScatterGatherList(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // ebx
  __int64 v7; // r8
  __int64 v8; // rcx
  int *v10; // [rsp+40h] [rbp+8h] BYREF
  int *v11; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v10 = 0LL;
  v11 = 0LL;
  if ( !a1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x37u, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
    }
    return (unsigned int)-1056964602;
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    RaidpPortGetAdapter(a1, &v10, &v11);
    if ( !v10 )
    {
      if ( v11 )
      {
        return (unsigned int)-1056964606;
      }
      return (unsigned int)-1056964602;
    }
    v8 = *((_QWORD *)v10 + 112);
    if ( v8 )
    {
      LOBYTE(v7) = a3;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(v8 + 8) + 96LL))(v8, a2, v7);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x39u, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
      }
      return (unsigned int)-1056964601;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x38u, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
    }
    return (unsigned int)-1056964600;
  }
  return v3;
}
