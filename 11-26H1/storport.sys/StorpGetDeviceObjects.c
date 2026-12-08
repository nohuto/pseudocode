/*
 * XREFs of StorpGetDeviceObjects
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall StorpGetDeviceObjects(__int64 a1, _MDL *a2, _QWORD *a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  int **v9; // rax
  int *v10; // rcx
  int v11; // edx

  v4 = 0;
  if ( !a1 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)-1056964602;
    }
    v7 = 48;
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)-1056964602;
    }
    v7 = 49;
    goto LABEL_6;
  }
  if ( !a3 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)-1056964602;
    }
    v7 = 50;
    goto LABEL_6;
  }
  if ( !a4 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)-1056964602;
    }
    v7 = 51;
LABEL_6:
    WPP_SF_(v6->Logger, v7, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
    return (unsigned int)-1056964602;
  }
  v9 = *(int ***)(a1 - 16);
  if ( v9 )
  {
    v10 = *v9;
    if ( *v9 )
    {
      v11 = *v10;
      if ( ((_DWORD)v9[31] & 1) != 0 ? v11 == 1314275652 : v11 == 1094997074 )
      {
        a2->Next = (_MDL *)*((_QWORD *)v10 + 1);
        *a3 = *((_QWORD *)v10 + 4);
        *a4 = *((_QWORD *)v10 + 3);
        return v4;
      }
    }
  }
  return (unsigned int)-1056964602;
}
