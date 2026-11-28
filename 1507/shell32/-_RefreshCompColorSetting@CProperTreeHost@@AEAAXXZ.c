/*
 * XREFs of ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x18009BFD4
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18009C114 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 */

void __fastcall CProperTreeHost::_RefreshCompColorSetting(CProperTreeHost *this)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v2; // [rsp+20h] [rbp-28h] BYREF

  SHGetSetSettings(&v2, 8u, 0);
  *((_BYTE *)this + 417) = (unsigned __int8)(*(_BYTE *)&v2 & 0x10) >> 4;
}
