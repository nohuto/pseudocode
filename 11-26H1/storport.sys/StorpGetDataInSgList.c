/*
 * XREFs of StorpGetDataInSgList
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall StorpGetDataInSgList(__int64 a1, __int64 a2, _QWORD *a3)
{
  int **v3; // rax
  unsigned int v4; // r9d
  int *v6; // rcx
  int v7; // edx
  __int64 v9; // rcx

  v3 = *(int ***)(a1 - 16);
  v4 = 0;
  if ( !v3 )
  {
    return 3238002694LL;
  }
  v6 = *v3;
  if ( !*v3 )
  {
    return 3238002694LL;
  }
  v7 = *v6;
  if ( ((_DWORD)v3[31] & 1) != 0 )
  {
    if ( v7 != 1314275652 )
    {
      return 3238002694LL;
    }
  }
  else
  {
    if ( v7 != 1094997074 )
    {
      return 3238002694LL;
    }
    if ( (*((_BYTE *)v6 + 4435) & 4) != 0 )
    {
      return (unsigned int)-1056964602;
    }
  }
  if ( a3 )
  {
    v9 = 96LL;
    if ( *(_BYTE *)(a2 + 2) != 40 )
    {
      v9 = 48LL;
    }
    *a3 = *(_QWORD *)(*(_QWORD *)(v9 + a2) + 152LL);
    return v4;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Fu, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
  }
  return (unsigned int)-1056964602;
}
