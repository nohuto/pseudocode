/*
 * XREFs of PopFindNextSystemPowerState
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     <none>
 */

char __fastcall PopFindNextSystemPowerState(int a1, char a2, _BYTE *a3)
{
  char v3; // r9

  v3 = 1;
  dword_140F1114C = dword_140F11150;
  if ( dword_140F11150 == 1 )
  {
    if ( dword_140F1112C < 0 && *a3 )
    {
      *a3 = 0;
      dword_140F1112C &= ~0x10000000u;
      dword_140F1114C = a1;
    }
    else if ( a2 && a1 == 5 )
    {
      dword_140F1114C = 5;
    }
    else
    {
      return 0;
    }
  }
  return v3;
}
