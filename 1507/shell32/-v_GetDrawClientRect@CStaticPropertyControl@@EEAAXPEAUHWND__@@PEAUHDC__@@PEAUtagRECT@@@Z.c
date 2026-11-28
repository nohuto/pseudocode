/*
 * XREFs of ?v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x18038BCD0
 * Callers:
 *     ?v_HasTooltip@CStaticPropertyControl@@EEAAHXZ @ 0x18038BDD0 (-v_HasTooltip@CStaticPropertyControl@@EEAAHXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x180446CB0 (-v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CStaticPropertyControl::v_GetDrawClientRect(
        CStaticPropertyControl *this,
        HWND a2,
        HDC a3,
        struct tagRECT *a4)
{
  __int64 v7; // rdi
  tagRECT v8; // [rsp+30h] [rbp-48h] BYREF

  if ( *((_QWORD *)this + 42) )
  {
    GetClientRect(a2, a4);
    v7 = *((_QWORD *)this + 42);
    v8 = *a4;
    (*(void (__fastcall **)(__int64, HWND, struct tagRECT *, tagRECT *, _DWORD))(*(_QWORD *)v7 + 80LL))(
      v7,
      a2,
      a4,
      &v8,
      0);
  }
  else
  {
    CPropertyControlBase::v_GetDrawClientRect(this, a2, a3, a4);
  }
}
