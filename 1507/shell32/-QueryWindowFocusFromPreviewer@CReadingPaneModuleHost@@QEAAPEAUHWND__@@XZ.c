/*
 * XREFs of ?QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ @ 0x1803DDC30
 * Callers:
 *     ?HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ @ 0x1803DD500 (-HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CReadingPaneModuleHost::QueryWindowFocusFromPreviewer(CReadingPaneModuleHost *this)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  int v3; // eax
  __int64 v4; // rcx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 39);
  v2 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  if ( v1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v1 + 64LL))(v1, SecuritySet);
    v4 = *(_QWORD *)SecuritySet;
    if ( v3 < 0 )
      return 0LL;
    return v4;
  }
  return v2;
}
