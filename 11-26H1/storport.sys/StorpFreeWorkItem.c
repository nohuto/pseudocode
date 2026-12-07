/*
 * XREFs of StorpFreeWorkItem
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidpPortGetAdapter
 *     WPP_SF_
 *     WPP_SF_qq
 */

__int64 __fastcall StorpFreeWorkItem(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  signed __int32 v7; // r10d
  int *v8; // rsi
  int *v9; // rbp
  signed __int32 v11; // eax
  volatile signed __int32 *v12; // rax
  int *v13; // [rsp+50h] [rbp+8h] BYREF
  int *v14; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v14 = 0LL;
  v13 = 0LL;
  if ( !a1 || !a2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x43u, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids, a1, a2);
    }
    return (unsigned int)-1056964602;
  }
  if ( !*(_QWORD *)a2 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)-1056964607;
    }
    v6 = 68;
LABEL_32:
    WPP_SF_(v5->Logger, v6, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
    return (unsigned int)-1056964607;
  }
  if ( *(_QWORD *)(a2 + 8) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x45u, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
    }
    return (unsigned int)-1056964596;
  }
  if ( KeGetCurrentIrql() > 2u )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x46u, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
    }
    return (unsigned int)-1056964600;
  }
  RaidpPortGetAdapter(a1, &v14, &v13);
  v8 = v14;
  v9 = v13;
  if ( !v14 && !v13 )
  {
    return 3238002694LL;
  }
  v11 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 24), v7, 1);
  if ( !v11 )
  {
    IoFreeWorkItem(*(PIO_WORKITEM *)a2);
    *(_QWORD *)a2 = 0LL;
    ExFreePoolWithTag((PVOID)a2, 'IWaR');
    v12 = v8 + 1238;
    if ( !v8 )
    {
      v12 = v9 + 274;
    }
    _InterlockedDecrement(v12);
    return v2;
  }
  if ( v11 == v7 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < (unsigned __int8)v7 )
    {
      return (unsigned int)-1056964607;
    }
    v6 = 71;
    goto LABEL_32;
  }
  return v2;
}
