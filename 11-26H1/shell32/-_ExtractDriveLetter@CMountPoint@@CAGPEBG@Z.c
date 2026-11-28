/*
 * XREFs of ?_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z @ 0x1800D5848
 * Callers:
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800D5824 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x1805A2B78 (-DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_ExtractDriveLetter(WCHAR *a1)
{
  unsigned __int16 v1; // r8
  WCHAR sz; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( a1 )
  {
    if ( *a1 == 92 )
    {
      if ( a1[1] != 92 || a1[2] != 63 || a1[3] != 92 )
        return v1;
      a1 += 4;
    }
    if ( ((unsigned __int16)(*a1 - 97) <= 0x19u || (unsigned __int16)(*a1 - 65) <= 0x19u)
      && a1[1] == 58
      && (!a1[2] || a1[2] == 92 && !a1[3]) )
    {
      sz = *a1;
      CharLowerBuffW(&sz, 1u);
      return sz;
    }
  }
  return v1;
}
