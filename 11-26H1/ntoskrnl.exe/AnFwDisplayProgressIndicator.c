/*
 * XREFs of AnFwDisplayProgressIndicator
 * Callers:
 *     BgDisplayProgressIndicator
 *     BgpFwLibraryDisable
 * Callees:
 *     AnFwpDisableProgressTimer
 *     AnFwpProgressAnimationManual
 *     BgpTxtCacheDestroy
 *     BgpTxtDisplayCharacter
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     KeSetCoalescableTimer
 *     LogFwStat
 */

__int64 __fastcall AnFwDisplayProgressIndicator(char a1)
{
  bool v1; // al
  unsigned __int16 i; // ax
  unsigned __int16 v4; // dx

  if ( !a1 && !byte_140EF03D8 )
  {
    return 0LL;
  }
  v1 = 0;
  if ( (dword_140EF4910 & 0x100000) != 0 )
  {
    v1 = (dword_140EF4910 & 0x1000) != 0;
  }
  if ( !a1 )
  {
    if ( (dword_140EF4910 & 0xC00) != 0xC00 && !v1 )
    {
      AnFwpDisableProgressTimer();
    }
    word_140E0F084 = -7989;
    BgpTxtDisplayCharacter(qword_140EF49D0, 0xE0CBu, 0, 0LL, 0LL);
    BgpTxtCacheDestroy();
    return 0LL;
  }
  if ( byte_140EF03D8 )
  {
    if ( !v1 )
    {
      return 3221225659LL;
    }
  }
  else
  {
    if ( !qword_140EF49D0 )
    {
      return 3221225626LL;
    }
    if ( (dword_140EF4910 & 0x40000) != 0 )
    {
      return 3221225473LL;
    }
    byte_140EF03D8 = 1;
    if ( !v1 )
    {
      word_140E0F084 = word_140E0F07C;
      LogFwStat(1, 2, 0LL);
      for ( i = word_140E0F084; i <= (unsigned __int16)word_140E0F080; i = ++word_140E0F084 )
      {
        BgpTxtDisplayCharacter(qword_140EF49D0, i, 1, 0LL, 0LL);
      }
      v4 = -7818;
      if ( dword_140EF4A9C != 1 )
      {
        v4 = -7989;
      }
      word_140E0F084 = v4;
      BgpTxtDisplayCharacter(qword_140EF49D0, v4, 0, 0LL, 0LL);
      qword_140EF03E0 = LogFwStat(0, 2, 0LL).QuadPart;
      KeInitializeTimer(&stru_140E65310);
      KeInitializeDpc(&stru_140E65250, AnFwpProgressIndicatorTimer, 0LL);
      KeSetCoalescableTimer(&stru_140E65310, 0LL, 0x1Eu, 0, &stru_140E65250);
      return 0LL;
    }
    qword_140EF03E0 = 0LL;
    word_140E0F084 = word_140E0F07C - 1;
  }
  AnFwpProgressAnimationManual();
  return 0LL;
}
