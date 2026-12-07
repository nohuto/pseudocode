/*
 * XREFs of EtwpGetPlaceholderBuffer
 * Callers:
 *     EtwpDequeueBufferPendingCompression
 * Callees:
 *     ExAllocatePool2
 *     Feature_4043210040__private_IsEnabledDeviceUsageNoInline
 *     RtlpInterlockedPopEntrySList
 */

_SLIST_ENTRY *__fastcall EtwpGetPlaceholderBuffer(__int64 a1)
{
  PSLIST_ENTRY v2; // rdx
  _SLIST_ENTRY *result; // rax
  POOL_FLAGS v4; // rcx

  if ( (unsigned int)Feature_4043210040__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 1456));
  }
  else
  {
    v2 = *(PSLIST_ENTRY *)(a1 + 1448);
    if ( !v2 )
    {
      goto LABEL_7;
    }
    *(_QWORD *)(a1 + 1448) = v2->Next;
  }
  if ( v2 )
  {
    return v2 - 2;
  }
LABEL_7:
  v4 = POOL_FLAG_PAGED;
  if ( *(_DWORD *)(a1 + 300) != 1 )
  {
    v4 = POOL_FLAG_NON_PAGED;
  }
  result = (_SLIST_ENTRY *)ExAllocatePool2(v4, 0x48uLL, 'BwtE');
  if ( result )
  {
    result[2].Next = 0LL;
    *((_DWORD *)&result[2].Next + 3) = 6;
  }
  return result;
}
