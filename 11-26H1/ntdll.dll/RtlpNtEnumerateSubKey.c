/*
 * XREFs of RtlpNtEnumerateSubKey
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     NtEnumerateKey
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

__int64 __fastcall RtlpNtEnumerateSubKey(HANDLE KeyHandle, __int64 a2, ULONG a3)
{
  ULONG Length; // edi
  unsigned __int16 *Heap_0; // rbx
  NTSTATUS v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // ecx
  ULONG ResultLength; // [rsp+78h] [rbp+10h] BYREF

  ResultLength = 0;
  if ( !*(_WORD *)(a2 + 2) )
  {
    Heap_0 = 0LL;
    Length = 0;
LABEL_3:
    v8 = NtEnumerateKey(KeyHandle, a3, KeyBasicInformation, Heap_0, Length, &ResultLength);
    v9 = v8;
    if ( v8 < 0 )
    {
      if ( v8 != STATUS_BUFFER_OVERFLOW )
      {
        goto LABEL_9;
      }
    }
    else
    {
      if ( !Heap_0 )
      {
        return v9;
      }
      if ( (unsigned int)*(unsigned __int16 *)(a2 + 2) >= *((_DWORD *)Heap_0 + 3) )
      {
        v10 = Heap_0[6];
        *(_WORD *)a2 = v10;
        memmove(*(void **)(a2 + 8), Heap_0 + 8, v10);
LABEL_10:
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
        return v9;
      }
      v9 = -2147483643;
    }
    *(_WORD *)a2 = ResultLength - 16;
LABEL_9:
    if ( Heap_0 )
    {
      goto LABEL_10;
    }
    return v9;
  }
  Length = *(unsigned __int16 *)(a2 + 2) + 16;
  Heap_0 = (unsigned __int16 *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, Length);
  if ( Heap_0 )
  {
    goto LABEL_3;
  }
  return 3221225495LL;
}
