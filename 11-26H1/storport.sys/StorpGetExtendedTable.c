/*
 * XREFs of StorpGetExtendedTable
 * Callers:
 *     StorPortNotification
 * Callees:
 *     WPP_SF_
 */

__int128 *__fastcall StorpGetExtendedTable(__int64 a1, __int128 **a2)
{
  __int128 *result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int128 *)&retaddr;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u) && WPP_GLOBAL_Control->Level >= 2u )
    {
      result = (__int128 *)WPP_SF_(
                             WPP_GLOBAL_Control->Logger,
                             0xAu,
                             (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      if ( _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u) && WPP_GLOBAL_Control->Level >= 2u )
      {
        result = (__int128 *)WPP_SF_(
                               WPP_GLOBAL_Control->Logger,
                               0xBu,
                               (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        if ( _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u) && WPP_GLOBAL_Control->Level >= 2u )
        {
          result = (__int128 *)WPP_SF_(
                                 WPP_GLOBAL_Control->Logger,
                                 0xCu,
                                 (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          if ( _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u) && WPP_GLOBAL_Control->Level >= 2u )
          {
            result = (__int128 *)WPP_SF_(
                                   WPP_GLOBAL_Control->Logger,
                                   0xDu,
                                   (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            && WPP_GLOBAL_Control->Level >= 2u )
          {
            result = (__int128 *)WPP_SF_(
                                   WPP_GLOBAL_Control->Logger,
                                   0xEu,
                                   (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
          }
        }
      }
    }
  }
  if ( a2 )
  {
    if ( a1 )
    {
      result = (__int128 *)(a1 + 4632);
      *(_OWORD *)(a1 + 4632) = StorportExtensionTable;
      *(_OWORD *)(a1 + 4648) = xmmword_140178130;
      *(_OWORD *)(a1 + 4664) = xmmword_140178140;
      *(_OWORD *)(a1 + 4680) = xmmword_140178150;
      *(_OWORD *)(a1 + 4696) = xmmword_140178160;
      *(_QWORD *)(a1 + 4712) = qword_140178170;
    }
    else
    {
      result = &StorportExtensionTable;
    }
    *a2 = result;
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
         && WPP_GLOBAL_Control->Level >= 2u )
  {
    return (__int128 *)WPP_SF_(
                         WPP_GLOBAL_Control->Logger,
                         0xFu,
                         (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
  }
  return result;
}
