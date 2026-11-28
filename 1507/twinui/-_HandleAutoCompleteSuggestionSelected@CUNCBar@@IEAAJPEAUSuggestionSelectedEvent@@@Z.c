/*
 * XREFs of ?_HandleAutoCompleteSuggestionSelected@CUNCBar@@IEAAJPEAUSuggestionSelectedEvent@@@Z @ 0x18043605C
 * Callers:
 *     ?OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804321B0 (-OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetAutoCompleteVisible@CUNCBar@@IEAAJ_N@Z @ 0x1804369B4 (-_SetAutoCompleteVisible@CUNCBar@@IEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUNCBar::_HandleAutoCompleteSuggestionSelected(CUNCBar *this, DirectUI::Element **a2)
{
  const unsigned __int16 *ContentString; // rsi
  int v5; // ebx
  struct DirectUI::Value *v7; // [rsp+50h] [rbp+8h] BYREF

  *((_BYTE *)this + 252) = 0;
  if ( a2[4] )
  {
    v7 = 0LL;
    ContentString = DirectUI::Element::GetContentString(a2[4], &v7);
    if ( ContentString )
      v5 = (*(__int64 (__fastcall **)(char *, const unsigned __int16 *))(*((_QWORD *)this + 29) + 32LL))(
             (char *)this + 232,
             ContentString);
    else
      v5 = -2147467259;
    CValuePtr::Release(&v7);
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 29) + 32LL))(
           (char *)this + 232,
           *((_QWORD *)this + 35));
  }
  if ( v5 >= 0 && *((_BYTE *)a2 + 40) )
    return (unsigned int)CUNCBar::_SetAutoCompleteVisible(this, 0);
  return (unsigned int)v5;
}
