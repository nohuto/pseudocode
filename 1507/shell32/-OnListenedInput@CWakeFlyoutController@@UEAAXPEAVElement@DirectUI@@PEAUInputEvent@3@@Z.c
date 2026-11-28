/*
 * XREFs of ?OnListenedInput@CWakeFlyoutController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1804681E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CWakeFlyoutController::OnListenedInput(
        CWakeFlyoutController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  int v3; // eax

  if ( (*((_DWORD *)a3 + 3) & 0xFFFFFFFD) == 0 && *((_DWORD *)a3 + 4) == 1 && *((_DWORD *)a3 + 5) == 2 )
  {
    v3 = *((unsigned __int16 *)a3 + 16);
    if ( v3 == 13 || v3 == 27 || v3 == 32 )
      (*(void (__fastcall **)(_QWORD, struct DirectUI::Element *))(**((_QWORD **)this + 1) + 40LL))(
        *((_QWORD *)this + 1),
        a2);
  }
}
