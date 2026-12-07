/*
 * XREFs of PiUEventGetDmObjectFromUserHandle
 * Callers:
 *     PiUEventHandleRegistration
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PiDmGetObject
 *     PiDmObjectRelease
 *     PnpGetRelatedTargetDevice
 *     PsIsProcessAppContainer
 */

__int64 __fastcall PiUEventGetDmObjectFromUserHandle(void *a1, PVOID *a2, _QWORD *a3)
{
  struct _KTHREAD *CurrentThread; // r9
  int v6; // ebx
  int RelatedTargetDevice; // eax
  __int64 v8; // rdi
  PVOID v9; // rcx
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF
  PVOID P; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  *a3 = 0LL;
  LOBYTE(CurrentThread) = CurrentThread->PreviousMode;
  v13 = 0LL;
  P = 0LL;
  Object = 0LL;
  if ( ObReferenceObjectByHandle(a1, 0, (POBJECT_TYPE)IoFileObjectType, (KPROCESSOR_MODE)CurrentThread, &Object, 0LL) >= 0 )
  {
    RelatedTargetDevice = PnpGetRelatedTargetDevice((PFILE_OBJECT)Object, &v13);
    v8 = v13;
    if ( RelatedTargetDevice >= 0 )
    {
      v6 = PiDmGetObject(1, *(unsigned __int16 **)(v13 + 48), &P);
      if ( v6 < 0 )
      {
        v9 = P;
      }
      else
      {
        if ( PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
        {
          *a3 = *(_QWORD *)(v8 + 32);
        }
        v9 = 0LL;
        *a2 = P;
      }
      if ( v9 )
      {
        PiDmObjectRelease(v9);
      }
    }
    else
    {
      v6 = -1073741811;
    }
    if ( v8 )
    {
      ObfDereferenceObject(*(PVOID *)(v8 + 32));
    }
  }
  else
  {
    v6 = -1073741811;
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v6;
}
