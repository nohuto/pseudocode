/*
 * XREFs of PopResetActionDefaults
 * Callers:
 *     PoInitSystem
 *     PopExecutePowerAction
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExFreePoolWithTag
 */

void PopResetActionDefaults()
{
  dword_140F1114C = 0;
  dword_140F11154 = 0;
  dword_140F11158 = 1;
  byte_140F11149 = 0;
  if ( (PopAction & 2) == 0 )
  {
    LOBYTE(PopAction) = 0;
    byte_140F11122 = 0;
    qword_140F11124 = 0LL;
    dword_140F11130 = 0;
    byte_140F11148 = 0;
    dword_140F11134 = 17;
    if ( qword_140F11140 )
    {
      ExFreePoolWithTag(qword_140F11140, 'gidP');
      qword_140F11140 = 0LL;
    }
    dword_140F1112C = 268435459;
  }
}
