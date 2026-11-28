/*
 * XREFs of ?_OnQueryContextMenu@CLocationContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x1804D3300
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLocationContextMenu::_OnQueryContextMenu(CLocationContextMenu *this, HMENU a2)
{
  __int64 v2; // rdi
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 8);
  SecuritySet = 32;
  if ( (*(int (__fastcall **)(__int64, __int64, BOOL *))(*(_QWORD *)v2 + 48LL))(v2, 32LL, &SecuritySet) >= 0
    && (SecuritySet & 0x20) == 0 )
  {
    DeleteMenu(a2, 0x11u, 0);
  }
  return 0LL;
}
