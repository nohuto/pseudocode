/*
 * XREFs of SmpFinalizePathStrings
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     <none>
 */

__int64 SmpFinalizePathStrings()
{
  const WCHAR *NtSystemRoot; // rax
  unsigned int v1; // ebx
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-18h] BYREF

  Destination = 0LL;
  NtSystemRoot = RtlGetNtSystemRoot();
  RtlInitUnicodeString(&SmpSystemRoot, NtSystemRoot);
  Destination.Length = 0;
  Destination.MaximumLength = SmpSystemRoot.MaximumLength + SmpDefaultLibPath.MaximumLength + 20;
  Destination.Buffer = (PWCH)RtlAllocateHeap(
                               *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                               SmBaseTag,
                               Destination.MaximumLength);
  if ( Destination.Buffer )
  {
    v1 = 0;
    RtlAppendUnicodeStringToString(&Destination, &SmpSystemRoot);
    RtlAppendUnicodeToString(&Destination, L"\\system32;");
    RtlAppendUnicodeStringToString(&Destination, &SmpDefaultLibPath);
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, SmpDefaultLibPath.Buffer);
    SmpDefaultLibPath = Destination;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v1;
}
