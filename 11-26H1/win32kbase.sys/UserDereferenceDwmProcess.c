/*
 * XREFs of UserDereferenceDwmProcess
 * Callers:
 *     ?CreateDwmHandle@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAAPEAXXZ
 *     ?CreateDwmHandle@CDCompMappedSharedSectionMarshaler@DirectComposition@@MEAAPEAXXZ
 *     DCompositionReleaseDwmStateLock
 *     NtDCompositionSendDwmLpcMessage
 *     OpenDwmHandle
 * Callees:
 *     <none>
 */

LONG_PTR __fastcall UserDereferenceDwmProcess(void *a1)
{
  LONG_PTR result; // rax

  if ( a1 )
  {
    return ObfDereferenceObject(a1);
  }
  return result;
}
