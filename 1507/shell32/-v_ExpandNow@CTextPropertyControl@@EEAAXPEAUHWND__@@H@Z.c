/*
 * XREFs of ?v_ExpandNow@CTextPropertyControl@@EEAAXPEAUHWND__@@H@Z @ 0x1802FFE70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CTextPropertyControl::v_ExpandNow(CTextPropertyControl *this, HWND a2, int a3)
{
  __int64 v3; // rdi

  if ( !*((_DWORD *)this + 88) && *((_DWORD *)this + 89) && *((_DWORD *)this + 90) != a3 )
  {
    v3 = *((_QWORD *)this + 10);
    *((_DWORD *)this + 90) = a3;
    if ( v3 )
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v3 + 56LL))(v3, a2);
  }
}
