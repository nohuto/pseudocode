/*
 * XREFs of ??1CInputConfig@@AEAA@XZ
 * Callers:
 *     UnInitializeInputComponents
 * Callees:
 *     ?_FreeInputSpace@CInputConfig@@AEAAXPEAU_LIST_ENTRY@@@Z
 */

void __fastcall CInputConfig::~CInputConfig(struct _LIST_ENTRY **this, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rdi
  CInputConfig *v5; // rcx
  __int64 v6; // r8

  UserSessionState = W32GetUserSessionState(this, a2, a3);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19832));
  while ( *this != (struct _LIST_ENTRY *)this )
  {
    CInputConfig::_FreeInputSpace(v5, *this, v6);
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
}
