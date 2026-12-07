/*
 * XREFs of ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?GetStoragePropertyPost@SC_DISK@@MEAAJW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 *     ?SaveStorageProperty@SC_DEVICE@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     ?ScTrimString@@YAXPEAD@Z
 *     PspUserApcKernelRoutine
 *     RtlAnsiStringToUnicodeString
 *     RtlInitAnsiString
 *     RtlxOemStringToUnicodeSize
 */

__int64 __fastcall ScAnsiToUnicodeString(char *SourceString, struct _UNICODE_STRING *a2)
{
  ULONG v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  wchar_t *Buffer; // rax
  NTSTATUS v8; // ebx
  wchar_t *v9; // rcx
  UNICODE_STRING v11; // [rsp+20h] [rbp-28h] BYREF
  STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  *(_QWORD *)&v11.Length = 0LL;
  ScTrimString(SourceString);
  RtlInitAnsiString(&DestinationString, SourceString);
  v4 = RtlxOemStringToUnicodeSize(&DestinationString);
  v11.MaximumLength = v4;
  Buffer = (wchar_t *)SC_ENV::Allocate(v4, v5, v6, 0);
  v11.Buffer = Buffer;
  if ( Buffer )
  {
    v8 = RtlAnsiStringToUnicodeString(&v11, &DestinationString, 0);
    if ( v8 < 0 )
    {
      Buffer = v11.Buffer;
    }
    else
    {
      v9 = a2->Buffer;
      if ( v9 )
      {
        PspUserApcKernelRoutine(v9);
      }
      Buffer = 0LL;
      *a2 = v11;
    }
  }
  else
  {
    v8 = STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( Buffer )
  {
    PspUserApcKernelRoutine(Buffer);
  }
  return (unsigned int)v8;
}
