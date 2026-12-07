/*
 * XREFs of NtAcquireProcessActivityReference
 * Callers:
 *     DifNtAcquireProcessActivityReferenceWrapper
 * Callees:
 *     ExCpuSetResourceManagerAccessCheck
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspCreateActivityReference
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtAcquireProcessActivityReference(
        PHANDLE ActivityReferenceHandle,
        HANDLE ParentProcessHandle,
        ULONG ProcessActivityType)
{
  KPROCESSOR_MODE PreviousMode; // bl
  NTSTATUS result; // eax
  PVOID v8; // rsi
  NTSTATUS ActivityReference; // r14d
  __int64 ULong64FromUser; // rax
  PVOID Object; // [rsp+48h] [rbp-40h] BYREF
  void *v12; // [rsp+50h] [rbp-38h] BYREF

  v12 = 0LL;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)ActivityReferenceHandle);
    RtlWriteULong64ToUser(ActivityReferenceHandle, ULong64FromUser);
  }
  if ( ProcessActivityType )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  result = ExCpuSetResourceManagerAccessCheck(PreviousMode);
  if ( result >= 0 )
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ParentProcessHandle,
               0x1000u,
               (__int64)PsProcessType,
               PreviousMode,
               'cAsP',
               &Object,
               0LL,
               0LL);
    if ( result >= 0 )
    {
      v8 = Object;
      ActivityReference = PspCreateActivityReference((__int64)Object, (__int64 *)&v12);
      if ( ActivityReference >= 0 )
      {
        if ( PreviousMode )
        {
          RtlWriteULong64ToUser(ActivityReferenceHandle, (__int64)v12);
        }
        else
        {
          *ActivityReferenceHandle = v12;
        }
      }
      ObfDereferenceObjectWithTag(v8, 'cAsP');
      return ActivityReference;
    }
  }
  return result;
}
