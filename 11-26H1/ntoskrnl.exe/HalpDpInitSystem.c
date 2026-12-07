/*
 * XREFs of HalpDpInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpDpInitDiscard
 *     HalpInterruptModel
 */

__int64 __fastcall HalpDpInitSystem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edx
  __int64 v5; // r8

  if ( (unsigned int)HalpInterruptModel(a1, (unsigned int)a1, a3, a4) == 1 )
  {
    if ( v4 == 7 )
    {
      HalpDpInitDiscard(v5);
    }
    else if ( v4 == 17 )
    {
      off_140E008D8[0] = (__int64 (__fastcall *)())HalpDpReplaceBegin;
      off_140E008E0[0] = HalpDpReplaceTarget;
      off_140E008E8[0] = HalpDpReplaceControl;
      off_140E008F0[0] = (__int64 (__fastcall *)())HalpDpReplaceEnd;
      off_140E00938[0] = HalpInterruptMaskLevelTriggeredLines;
      off_140E00948[0] = HalpDpGetInterruptReplayState;
      off_140E00950[0] = HalpDpReplayInterrupts;
      off_140E00940[0] = HalpInterruptUnmaskLevelTriggeredLines;
    }
  }
  return 0LL;
}
