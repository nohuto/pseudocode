/*
 * XREFs of ?v_GetState@CMenuStaticToolbar@@MEAAJHPEAUtagSMDATA@@@Z @ 0x180550F90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805460D8 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::v_GetState(CMenuStaticToolbar *this, UINT ButtonCmd, struct tagSMDATA *a3)
{
  int v5; // eax
  IUnknown *v6; // rax
  IUnknown *v7; // rdi

  a3->dwMask = 2;
  a3->hmenu = (HMENU)*((_QWORD *)this + 39);
  a3->hwnd = (HWND)*((_QWORD *)this + 36);
  a3->uIdParent = *((_DWORD *)this + 80);
  if ( ButtonCmd == -1 )
  {
    v5 = SendMessageW(*((HWND *)this + 2), 0x447u, 0LL, 0LL);
    ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v5);
  }
  a3->uId = ButtonCmd;
  v6 = (IUnknown *)*((_QWORD *)this + 5);
  v7 = 0LL;
  if ( v6 )
    v7 = v6 + 14;
  a3->punk = v7;
  ((void (__fastcall *)(IUnknown *))v7->lpVtbl->AddRef)(v7);
  return 0LL;
}
