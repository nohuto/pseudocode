/*
 * XREFs of PiUEventGetDeviceInstanceIdFromUserHandle
 * Callers:
 *     PiUEventHandleRegistration
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PnpGetRelatedTargetDevice
 *     PsIsProcessAppContainer
 */

__int64 __fastcall PiUEventGetDeviceInstanceIdFromUserHandle(void *a1, _QWORD *a2, _QWORD *a3)
{
  struct _KTHREAD *CurrentThread; // r9
  __int64 v4; // rbx
  NTSTATUS v7; // edi
  int RelatedTargetDevice; // eax
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  *a3 = 0LL;
  LOBYTE(CurrentThread) = CurrentThread->PreviousMode;
  v11 = 0LL;
  Object = 0LL;
  v7 = ObReferenceObjectByHandle(a1, 0, (POBJECT_TYPE)IoFileObjectType, (KPROCESSOR_MODE)CurrentThread, &Object, 0LL);
  if ( v7 >= 0 )
  {
    RelatedTargetDevice = PnpGetRelatedTargetDevice((PFILE_OBJECT)Object, &v11);
    v4 = v11;
    v7 = RelatedTargetDevice;
    if ( RelatedTargetDevice >= 0 )
    {
      *a2 = v11 + 40;
      if ( PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
      {
        *a3 = *(_QWORD *)(v4 + 32);
      }
    }
  }
  if ( v4 )
  {
    ObfDereferenceObject(*(PVOID *)(v4 + 32));
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v7;
}
