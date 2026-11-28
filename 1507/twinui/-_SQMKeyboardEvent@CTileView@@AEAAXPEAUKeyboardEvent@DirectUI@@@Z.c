/*
 * XREFs of ?_SQMKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802D92C0
 * Callers:
 *     ?OnListenedInput@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802CFDF0 (-OnListenedInput@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::_SQMKeyboardEvent(CTileView *this, struct DirectUI::KeyboardEvent *a2)
{
  __int64 v2; // rdi
  __int16 v5; // r8
  char v6; // bp

  v2 = *((_QWORD *)this + 36);
  if ( v2 )
  {
    v5 = *((_WORD *)a2 + 16);
    if ( (unsigned __int16)(v5 - 37) <= 3u )
    {
      v6 = 0;
      if ( (*((_BYTE *)a2 + 24) & 3) != 0 )
      {
        v6 = 1;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 40LL))(v2, 10LL);
      }
      if ( (*((_BYTE *)a2 + 24) & 0x30) != 0 )
      {
        v6 = 1;
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 36) + 40LL))(*((_QWORD *)this + 36), 11LL);
      }
      if ( !v6 )
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 36) + 40LL))(*((_QWORD *)this + 36), 12LL);
    }
    else if ( (unsigned __int16)(v5 - 33) <= 1u )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 40LL))(v2, 8LL);
    }
    else if ( (unsigned __int16)(v5 - 35) <= 1u )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 40LL))(v2, 9LL);
    }
  }
}
