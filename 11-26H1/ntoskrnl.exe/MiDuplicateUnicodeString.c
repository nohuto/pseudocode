/*
 * XREFs of MiDuplicateUnicodeString
 * Callers:
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiGetAllRegisteredPatches
 *     MiResolveImageReferences
 *     MiValidatePageFileCreationParameters
 *     NtManageHotPatch
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiModeCopyExceptionFilterEx
 *     MmGetCurrentProcessorColor
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlInitUnicodeString
 *     RtlValidateUnicodeString
 */

NTSTATUS __fastcall MiDuplicateUnicodeString(UNICODE_STRING *a1, const UNICODE_STRING *a2, char a3)
{
  NTSTATUS result; // eax
  __int64 v7; // rcx
  unsigned int Length; // ebx
  int CurrentProcessorColor; // eax
  wchar_t *PoolMm; // rax
  wchar_t *v11; // rbx
  size_t v12; // r8
  wchar_t *Buffer; // rdx

  RtlInitUnicodeString(a1, 0LL);
  result = RtlValidateUnicodeString(0, a2);
  if ( result >= 0 )
  {
    Length = a2->Length;
    CurrentProcessorColor = MmGetCurrentProcessorColor(v7);
    PoolMm = (wchar_t *)ExAllocatePoolMm(256LL, Length, 1934977357LL, CurrentProcessorColor | 0x80000000);
    v11 = PoolMm;
    if ( PoolMm )
    {
      v12 = a2->Length;
      Buffer = a2->Buffer;
      if ( a3 )
      {
        RtlCopyFromUser(PoolMm, Buffer, v12);
      }
      else
      {
        RtlCopyVolatileMemory(PoolMm, Buffer, v12);
      }
      a1->Length = a2->Length;
      a1->MaximumLength = a2->MaximumLength;
      a1->Buffer = v11;
      return 0;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
