/*
 * XREFs of ReferenceDwmProcess
 * Callers:
 *     ?CreateDwmHandle@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAAPEAXXZ
 *     ?CreateDwmHandle@CDCompMappedSharedSectionMarshaler@DirectComposition@@MEAAPEAXXZ
 *     DCompositionAcquireDwmStateLock
 *     NtDCompositionSendDwmLpcMessage
 *     OpenDwmHandle
 * Callees:
 *     <none>
 */

__int64 __fastcall ReferenceDwmProcess(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rbx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v4 = *(_QWORD *)(UserSessionState + 71824);
  if ( v4 )
  {
    ObReferenceObjectByPointer(*(PVOID *)(UserSessionState + 71824), 0x1FFFFFu, (POBJECT_TYPE)PsProcessType, 0);
  }
  return v4;
}
