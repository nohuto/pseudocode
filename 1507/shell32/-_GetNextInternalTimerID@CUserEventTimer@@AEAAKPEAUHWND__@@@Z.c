/*
 * XREFs of ?_GetNextInternalTimerID@CUserEventTimer@@AEAAKPEAUHWND__@@@Z @ 0x18038FD68
 * Callers:
 *     ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x180390018 (-_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 * Callees:
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z @ 0x18038FDC4 (-_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z.c)
 */

__int64 __fastcall CUserEventTimer::_GetNextInternalTimerID(CUserEventTimer *this, HWND a2)
{
  unsigned int v4; // ebx

  v4 = 4096;
  while ( (int)CUserEventTimer::_GetTimerDetailsIndex(this, a2, v4) >= 0 )
  {
    if ( ++v4 > 0xDDDD1000 )
      return (unsigned int)-1;
  }
  return v4;
}
