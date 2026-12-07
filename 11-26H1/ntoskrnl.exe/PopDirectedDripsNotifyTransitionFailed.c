/*
 * XREFs of PopDirectedDripsNotifyTransitionFailed
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PopDirectedDripsDiagTraceBroadcastFailureDevice
 */

LONG_PTR __fastcall PopDirectedDripsNotifyTransitionFailed(_QWORD *a1)
{
  LONG_PTR result; // rax
  __int64 v2; // rdx
  __int64 v3; // r8
  struct _KLOCK_ENTRIES *v4; // r9
  void *v5; // rbx
  __int64 v6; // rcx

  result = (LONG_PTR)IoGetDeviceAttachmentBaseRefWithTag(a1, 'gidP');
  v5 = (void *)result;
  if ( result )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(result + 312) + 40LL);
    if ( v6 )
    {
      PopDirectedDripsDiagTraceBroadcastFailureDevice(v6, v2, v3, v4);
    }
    result = ObfDereferenceObjectWithTag(v5, 'gidP');
  }
  byte_140F1414C = 1;
  return result;
}
