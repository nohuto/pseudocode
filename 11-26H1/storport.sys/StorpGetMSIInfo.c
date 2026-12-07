/*
 * XREFs of StorpGetMSIInfo
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall StorpGetMSIInfo(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // r9d
  __int64 v4; // r10
  int **v5; // rax
  int *v6; // rcx
  int v7; // edx
  unsigned __int8 *v8; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 v12; // dx

  v3 = 0;
  v4 = a2;
  if ( !a1 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)-1056964602;
    }
    v12 = 60;
LABEL_26:
    WPP_SF_(v10->Logger, v12, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
    return (unsigned int)-1056964602;
  }
  if ( !a3 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)-1056964602;
    }
    v12 = 61;
    goto LABEL_26;
  }
  v5 = *(int ***)(a1 - 16);
  if ( !v5 )
  {
    return (unsigned int)-1056964602;
  }
  v6 = *v5;
  if ( !*v5 )
  {
    return (unsigned int)-1056964602;
  }
  v7 = *v6;
  if ( ((_DWORD)v5[31] & 1) == 0 )
  {
    if ( v7 != 1094997074 )
    {
      return (unsigned int)-1056964602;
    }
    if ( *((_BYTE *)v6 + 4433) )
    {
      v8 = (unsigned __int8 *)*((_QWORD *)v6 + 552);
      goto LABEL_9;
    }
    return (unsigned int)-1056964601;
  }
  if ( v7 != 1314275652 )
  {
    return (unsigned int)-1056964602;
  }
  if ( (v6[36] & 0x800LL) == 0 )
  {
    return (unsigned int)-1056964601;
  }
  v11 = *((_QWORD *)v6 + 75);
  if ( !v11 )
  {
    return (unsigned int)-1056964601;
  }
  v8 = *(unsigned __int8 **)(v11 + 120);
LABEL_9:
  if ( (unsigned int)v4 >= *((_DWORD *)v8 + 1) )
  {
    return (unsigned int)-1056964602;
  }
  *(_DWORD *)a3 = v4;
  *(_DWORD *)(a3 + 4) = *(_DWORD *)&v8[48 * v4 + 32];
  *(_QWORD *)(a3 + 8) = *(_QWORD *)&v8[48 * v4 + 8];
  *(_DWORD *)(a3 + 16) = *(_DWORD *)&v8[48 * v4 + 36];
  *(_DWORD *)(a3 + 20) = *v8;
  *(_DWORD *)(a3 + 24) = *(_DWORD *)&v8[48 * v4 + 44];
  return v3;
}
