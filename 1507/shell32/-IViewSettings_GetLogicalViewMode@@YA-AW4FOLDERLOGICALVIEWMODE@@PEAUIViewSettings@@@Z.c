/*
 * XREFs of ?IViewSettings_GetLogicalViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800BDC4C
 * Callers:
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x18007EDE0 (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x18007EE60 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IViewSettings_GetLogicalViewMode(struct IViewSettings *a1)
{
  _BOOL8 result; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  result = 1LL;
  SecuritySet = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, BOOL *))(*(_QWORD *)a1 + 40LL))(a1, &SecuritySet);
    return SecuritySet;
  }
  return result;
}
