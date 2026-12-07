/*
 * XREFs of RaidAdapterSystemPowerHintsEnabled
 * Callers:
 *     RaidCoalescingCallback
 *     RaidPowerSettingCallback
 * Callees:
 *     <none>
 */

char __fastcall RaidAdapterSystemPowerHintsEnabled(_QWORD *a1)
{
  char result; // al

  result = 0;
  if ( a1[629] && a1[631] || a1[763] )
  {
    return 1;
  }
  return result;
}
