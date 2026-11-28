/*
 * XREFs of ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x1803BB5EC
 * Callers:
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803BA730 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 *     ?Execute@CErrorResolutionVerb@@UEAAJXZ @ 0x1803BA7C0 (-Execute@CErrorResolutionVerb@@UEAAJXZ.c)
 *     ?Execute@CRefreshSyncStateVerb@@UEAAJXZ @ 0x1803BA8A0 (-Execute@CRefreshSyncStateVerb@@UEAAJXZ.c)
 *     ?Execute@CSyncStateTogglePause@@UEAAJXZ @ 0x1803BA9C0 (-Execute@CSyncStateTogglePause@@UEAAJXZ.c)
 *     ?Execute@CExecuteTypeDelegator@@UEAAJXZ @ 0x1803BD230 (-Execute@CExecuteTypeDelegator@@UEAAJXZ.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x1803BDD50 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CWRLExecuteCommandBase::_SelectionCount(CWRLExecuteCommandBase *this)
{
  __int64 v1; // rdi
  _BOOL8 result; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 13);
  result = 0LL;
  SecuritySet = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v1 + 56LL))(v1, &SecuritySet);
    return SecuritySet;
  }
  return result;
}
