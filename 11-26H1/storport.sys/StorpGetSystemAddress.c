/*
 * XREFs of StorpGetSystemAddress
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall StorpGetSystemAddress(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx
  __int64 v10; // rax
  __int64 v11; // rcx
  PVOID v12; // rax

  v4 = 0;
  if ( !a4 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)-1056964602;
    }
    v9 = 42;
LABEL_6:
    WPP_SF_(v8->Logger, v9, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
    return (unsigned int)-1056964602;
  }
  *a4 = 0LL;
  if ( KeGetCurrentIrql() <= 2u )
  {
    v10 = 96LL;
    if ( *(_BYTE *)(a2 + 2) != 40 )
    {
      v10 = 48LL;
    }
    v11 = *(_QWORD *)((a3 != 0 ? 0x20 : 0) + *(_QWORD *)(v10 + a2) + 104LL);
    if ( !v11 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        return (unsigned int)-1056964602;
      }
      v9 = 44;
      goto LABEL_6;
    }
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
    {
      v12 = *(PVOID *)(v11 + 24);
    }
    else
    {
      v12 = MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    *a4 = v12;
    if ( !v12 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Du, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
      }
      return (unsigned int)-1056964605;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Bu, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
    }
    return (unsigned int)-1056964600;
  }
  return v4;
}
