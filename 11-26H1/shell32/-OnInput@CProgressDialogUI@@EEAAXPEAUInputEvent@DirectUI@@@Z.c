/*
 * XREFs of ?OnInput@CProgressDialogUI@@EEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803C3960
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CProgressDialogUI::OnInput(CProgressDialogUI *this, struct DirectUI::InputEvent *a2)
{
  if ( *(_QWORD *)((char *)a2 + 12) == 0x100000001LL && !*((_DWORD *)a2 + 5) && *((_WORD *)a2 + 16) == 13 )
  {
    *((_BYTE *)a2 + 8) = 1;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 168LL))(*((_QWORD *)this + 44));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 296LL))(*((_QWORD *)this + 44));
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::HWNDElement::OnInput(this, a2);
}
