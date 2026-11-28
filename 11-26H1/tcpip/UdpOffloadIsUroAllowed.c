/*
 * XREFs of UdpOffloadIsUroAllowed @ 0x140134F94
 * Callers:
 *     UdpOffloadScheduleUroStateChange @ 0x140141650 (UdpOffloadScheduleUroStateChange.c)
 * Callees:
 *     <none>
 */

char __fastcall UdpOffloadIsUroAllowed(_BYTE *a1, int *a2)
{
  int v2; // eax
  char v3; // r8
  int v4; // eax
  int v5; // eax

  *a2 = 0;
  v2 = 0;
  v3 = a1[84];
  if ( !v3 )
  {
    v2 = 16;
    *a2 = 16;
  }
  if ( dword_14022D3B0 > 0 )
  {
    v2 |= 0x20u;
    v3 = 0;
    *a2 = v2;
  }
  if ( dword_14022D3B4 > 0 )
  {
    v2 |= 0x40u;
    v3 = 0;
    *a2 = v2;
  }
  if ( a1[90] )
  {
    v2 |= 0x200u;
    v3 = 0;
    *a2 = v2;
  }
  if ( a1[89] )
  {
    v3 = 0;
    *a2 = v2 | 4;
  }
  if ( UroDisabledMask )
  {
    if ( (UroDisabledMask & 1) != 0 )
    {
      *a2 |= 1u;
    }
    else if ( (UroDisabledMask & 4) != 0 || (UroDisabledMask & 5) != 0 )
    {
      *a2 |= 0x80u;
    }
    else if ( (UroDisabledMask & 2) != 0 )
    {
      *a2 |= 8u;
    }
    else
    {
      v4 = *a2;
      if ( (UroDisabledMask & 3) != 0 )
        v5 = v4 | 8;
      else
        v5 = v4 | 0x400;
      *a2 = v5;
    }
    return 0;
  }
  return v3;
}
