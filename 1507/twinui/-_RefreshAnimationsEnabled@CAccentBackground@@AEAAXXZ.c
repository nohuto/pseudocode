/*
 * XREFs of ?_RefreshAnimationsEnabled@CAccentBackground@@AEAAXXZ @ 0x18029A6D8
 * Callers:
 *     ?Initialize@CAccentBackground@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802989AC (-Initialize@CAccentBackground@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 *     ?OnHosted@CAccentBackground@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180298F70 (-OnHosted@CAccentBackground@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnListenedEvent@CAccentBackground@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180299020 (-OnListenedEvent@CAccentBackground@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAccentBackground::_RefreshAnimationsEnabled(CAccentBackground *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 1;
  if ( SystemParametersInfoW(0x1042u, 0, &pvParam, 0) )
    *((_BYTE *)this + 348) = pvParam != 0;
}
