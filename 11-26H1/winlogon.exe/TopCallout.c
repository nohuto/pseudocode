/*
 * XREFs of TopCallout
 * Callers:
 *     IRTimeoutCallback
 *     TopCallback
 * Callees:
 *     SignalManagerSetSignal
 *     WPP_SF_d
 */

__int64 __fastcall TopCallout(__int128 *a1)
{
  __int64 result; // rax

  result = 13LL;
  if ( !qword_1400E1430
    || (result = SignalManagerSetSignal(
                   *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
                   0x28u,
                   *(_QWORD *)(*(_QWORD *)(qword_1400E1430 + 32) + 320LL),
                   a1),
        (_DWORD)result) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      return WPP_SF_d(
               *((_QWORD *)WPP_GLOBAL_Control + 2),
               0xAu,
               (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
               result);
    }
  }
  return result;
}
