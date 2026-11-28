/*
 * XREFs of ?OnInput@CProgressDialogUI@@EEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18032A520
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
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
