/*
 * XREFs of TopCallout @ 0x140040B24
 * Callers:
 *     IRTimeoutCallback @ 0x140040AA0 (IRTimeoutCallback.c)
 *     TopCallback @ 0x14008AA30 (TopCallback.c)
 * Callees:
 *     SignalManagerSetSignal @ 0x140013410 (SignalManagerSetSignal.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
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
