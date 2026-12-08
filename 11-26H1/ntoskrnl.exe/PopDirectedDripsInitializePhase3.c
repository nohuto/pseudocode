/*
 * XREFs of PopDirectedDripsInitializePhase3
 * Callers:
 *     PopInitializeDirectedDrips
 * Callees:
 *     ObReferenceObjectByHandleWithTag
 *     PopBSDiagSetTriageData
 *     PopBSDiagSetTriageThread
 *     PopDiagTraceDirectedDripsInitialization
 *     PopDirectedDripsDiagInitialize
 *     PopDirectedDripsQueryEnabledMitigations
 *     PsCreateSystemThread
 *     ZwClose
 */

__int64 PopDirectedDripsInitializePhase3()
{
  NTSTATUS v0; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+80h] [rbp+10h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ThreadHandle = 0LL;
  PopDirectedDripsDiagInitialize(3);
  PopDirectedDripsQueryEnabledMitigations((__int64)PopDirectedDripsState);
  if ( (dword_140F13F30 & 3) != 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v0 = PsCreateSystemThread(
           &ThreadHandle,
           0,
           &ObjectAttributes,
           0LL,
           0LL,
           (PKSTART_ROUTINE)PopDirectedDripsWorkerRoutine,
           PopDirectedDripsState);
    if ( v0 >= 0 )
    {
      v0 = ObReferenceObjectByHandleWithTag(
             ThreadHandle,
             0x1FFFFFu,
             (POBJECT_TYPE)PsThreadType,
             0,
             'gDoP',
             &qword_140F13F10,
             0LL);
      ZwClose(ThreadHandle);
      if ( v0 >= 0 )
      {
        if ( (unsigned int)PopDirectedDripsDfxEnforcementPolicy >= 3 )
        {
          PopDirectedDripsDfxEnforcementPolicy = 1;
        }
        PopBSDiagSetTriageData(4, (__int64)PopDirectedDripsState, 592);
        PopBSDiagSetTriageThread(2, (__int64)qword_140F13F10);
        PopDirectedDripsState[0] |= 1u;
        v0 = 0;
      }
    }
  }
  else
  {
    v0 = STATUS_NOT_SUPPORTED;
  }
  PopDiagTraceDirectedDripsInitialization(v0);
  return (unsigned int)v0;
}
