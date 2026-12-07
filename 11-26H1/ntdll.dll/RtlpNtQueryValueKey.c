/*
 * XREFs of RtlpNtQueryValueKey
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     NtQueryValueKey
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

__int64 __fastcall RtlpNtQueryValueKey(HANDLE KeyHandle, _DWORD *a2, void *a3, int *a4)
{
  int v4; // eax
  int *Heap_0; // rax
  int *v10; // rsi
  NTSTATUS v11; // eax
  int *v12; // rcx
  int v13; // ebx
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-28h] BYREF
  ULONG Length; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  ValueName = 0LL;
  if ( a4 )
  {
    v4 = *a4;
  }
  Length = v4 + 12;
  Heap_0 = (int *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v4 + 12));
  v10 = Heap_0;
  if ( Heap_0 )
  {
    ValueName.Length = 0;
    v11 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Heap_0, Length, &Length);
    v12 = v10 + 2;
    v13 = v11;
    if ( v11 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      v13 = 0;
      *v12 = 0;
      v10[1] = 0;
    }
    else if ( v11 < 0 && v11 != STATUS_BUFFER_OVERFLOW )
    {
LABEL_13:
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
      return (unsigned int)v13;
    }
    if ( a4 )
    {
      *a4 = *v12;
    }
    if ( a2 )
    {
      *a2 = v10[1];
    }
    if ( v13 >= 0 )
    {
      if ( a3 )
      {
        memmove(a3, v10 + 3, (unsigned int)*v12);
      }
    }
    goto LABEL_13;
  }
  return 3221225626LL;
}
