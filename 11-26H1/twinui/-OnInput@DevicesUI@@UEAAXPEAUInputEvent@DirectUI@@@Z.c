/*
 * XREFs of ?OnInput@DevicesUI@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803B5B30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesUI::OnInput(DevicesUI *this, struct DirectUI::InputEvent *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax

  if ( *((_QWORD *)a2 + 2) == 1LL && (*((_WORD *)a2 + 16) == 36 || *((_WORD *)a2 + 16) == 35) )
  {
    v4 = 3LL;
    if ( *((_WORD *)a2 + 16) != 36 )
      v4 = 1LL;
    v5 = (*(__int64 (__fastcall **)(DevicesUI *, DevicesUI *, __int64, _QWORD, int))(*(_QWORD *)this + 152LL))(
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
