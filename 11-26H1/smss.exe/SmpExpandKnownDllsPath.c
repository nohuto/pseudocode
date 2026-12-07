/*
 * XREFs of SmpExpandKnownDllsPath
 * Callers:
 *     SmpOpenKnownDllsHandles
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpExpandKnownDllsPath(PCUNICODE_STRING Source, PUNICODE_STRING Destination)
{
  USHORT v4; // si
  WCHAR *Heap; // rax
  __int64 result; // rax

  v4 = SmpSystemRoot.Length + Source->Length + 2;
  Heap = (WCHAR *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v4);
  Destination->Buffer = Heap;
  if ( !Heap )
  {
    return 3221225626LL;
  }
  Destination->MaximumLength = v4;
  Destination->Length = 0;
  RtlCopyUnicodeString(Destination, &SmpSystemRoot);
  RtlAppendUnicodeStringToString(Destination, Source);
  result = 0LL;
  Destination->Buffer[(unsigned __int64)Destination->Length >> 1] = 0;
  return result;
}
