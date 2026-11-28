/*
 * XREFs of ?CreateWorkerWindow@CSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x18053CB80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HWND __fastcall CSFToolbar::CreateWorkerWindow(CSFToolbar *this)
{
  __int64 v2; // rax

  if ( !*((_QWORD *)this + 44) )
  {
    v2 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 120LL))(this);
    *((_QWORD *)this + 44) = SHCreateWorkerWindowW(HiddenWndProc, v2, 128LL, 0x80000000LL, 0LL, *((_QWORD *)this + 29));
  }
  return (HWND)*((_QWORD *)this + 44);
}
