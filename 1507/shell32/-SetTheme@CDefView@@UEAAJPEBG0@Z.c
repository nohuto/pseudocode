/*
 * XREFs of ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x180150A60
 * Callers:
 *     ?_OnThemeChange@CDefView@@AEAAXXZ @ 0x180150B10 (-_OnThemeChange@CDefView@@AEAAXXZ.c)
 *     ?OnDPIChanged@CDefView@@AEAAXXZ @ 0x1802794CC (-OnDPIChanged@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::SetTheme(CDefView *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, BOOL *); // rdi
  __int64 v4; // rbx
  int v7; // eax
  int v8; // edi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, BOOL *))*((_QWORD *)this + 123);
  v4 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  if ( v3 )
  {
    v7 = (**v3)(v3, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, SecuritySet);
    v4 = *(_QWORD *)SecuritySet;
    v8 = v7;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v4 + 80LL))(
           v4,
           a2,
           a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)v8;
}
