/*
 * XREFs of VRegEnabledInJob
 * Callers:
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpIoctlDeviceDispatch
 *     VrpShouldOperateOnCall
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     PsGetCurrentSilo
 *     PsGetParentSilo
 *     PsGetPermanentSiloContext
 */

__int64 __fastcall VRegEnabledInJob(PVOID *ReturnedSiloContext)
{
  _EJOB *CurrentSilo; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdi

  CurrentSilo = PsGetCurrentSilo();
  v7 = HalSystemVectorDispatchEntry(v4, v3, v5, v6);
  while ( 1 )
  {
    if ( CurrentSilo == (_EJOB *)v7 )
    {
      return 0LL;
    }
    if ( PsGetPermanentSiloContext(CurrentSilo, VrpSiloContextSlot, ReturnedSiloContext) >= 0 )
    {
      break;
    }
    CurrentSilo = PsGetParentSilo(CurrentSilo);
  }
  return 1LL;
}
