/*
 * XREFs of ?OnInput@DevicesUI@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1805A1E40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall DevicesUI::OnInput(DevicesUI *this, struct DirectUI::InputEvent *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax

  if ( *((_QWORD *)a2 + 2) == 1LL && (unsigned __int16)(*((_WORD *)a2 + 16) - 35) <= 1u )
  {
    v4 = 1;
    if ( *((_WORD *)a2 + 16) == 36 )
      v4 = 3;
    v5 = (*(__int64 (__fastcall **)(DevicesUI *, DevicesUI *, _QWORD, _QWORD, int))(*(_QWORD *)this + 152LL))(
           this,
           this,
           v4,
           0LL,
           1);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 168LL))(v5);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
