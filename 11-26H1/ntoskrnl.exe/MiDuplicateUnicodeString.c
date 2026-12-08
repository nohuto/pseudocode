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
  unsigned int Length; // ebx
  int CurrentProcessorColor; // eax
  wchar_t *PoolMm; // rax
  wchar_t *v10; // rbx
  size_t v11; // r8
  wchar_t *Buffer; // rdx

  RtlInitUnicodeString(a1, 0LL);
  result = RtlValidateUnicodeString(0, a2);
  if ( result >= 0 )
  {
    Length = a2->Length;
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = (wchar_t *)ExAllocatePoolMm(256LL, Length, 1934977357LL, CurrentProcessorColor | 0x80000000);
    v10 = PoolMm;
    if ( PoolMm )
    {
      v11 = a2->Length;
      Buffer = a2->Buffer;
      if ( a3 )
      {
        RtlCopyFromUser(PoolMm, Buffer, v11);
      }
      else
      {
        RtlCopyVolatileMemory(PoolMm, Buffer, v11);
      }
      a1->Length = a2->Length;
      a1->MaximumLength = a2->MaximumLength;
      a1->Buffer = v10;
      return 0;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
