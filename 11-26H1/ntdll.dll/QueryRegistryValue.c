/*
 * XREFs of QueryRegistryValue
 * Callers:
 *     _GetOverlayPackagePathFromKey
 * Callees:
 *     memmove
 *     NtQueryValueKey
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

__int64 __fastcall QueryRegistryValue(
        HANDLE KeyHandle,
        PCUNICODE_STRING ValueName,
        _DWORD *a3,
        void *a4,
        unsigned int *a5)
{
  ULONG Length; // edi
  _DWORD *Heap_0; // rbx
  NTSTATUS ValueKey; // eax
  unsigned int v12; // edi
  unsigned int v13; // eax
  ULONG ResultLength[18]; // [rsp+30h] [rbp-48h] BYREF

  ResultLength[0] = 0;
  if ( !a5 )
  {
    return 3221225485LL;
  }
  Length = *a5 + 12;
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, Length);
  if ( !Heap_0 )
  {
    return 3221225626LL;
  }
  ValueKey = NtQueryValueKey(KeyHandle, ValueName, KeyValuePartialInformation, Heap_0, Length, ResultLength);
  v12 = ValueKey;
  if ( ValueKey < 0 )
  {
    if ( ValueKey != STATUS_BUFFER_OVERFLOW && ValueKey != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_12;
    }
    goto LABEL_17;
  }
  v13 = Heap_0[2];
  if ( v13 )
  {
    if ( v13 <= *a5 )
    {
      *a5 = v13;
      if ( a4 )
      {
        memmove(a4, Heap_0 + 3, v13);
      }
      if ( a3 )
      {
        *a3 = Heap_0[1];
      }
      goto LABEL_12;
    }
LABEL_17:
    v12 = -1073741789;
    *a5 = Heap_0[2];
    goto LABEL_12;
  }
  v12 = -1073741811;
LABEL_12:
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  return v12;
}
