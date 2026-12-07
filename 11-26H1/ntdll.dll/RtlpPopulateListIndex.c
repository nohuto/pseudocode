/*
 * XREFs of RtlpPopulateListIndex
 * Callers:
 *     RtlpCreateHeap
 *     RtlpExtendListLookup
 * Callees:
 *     DbgPrint
 *     RtlpAnalyzeHeapFailure
 *     RtlpHeapAddListEntry
 *     RtlpHeapHandleError
 *     RtlpHeapRemoveListEntry
 */

void __fastcall RtlpPopulateListIndex(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  __int64 *i; // rbx
  unsigned __int64 v6; // r8
  __int64 j; // r14
  unsigned __int64 v8; // rcx
  int v9; // ebp
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // ebp
  int v13; // ecx

  *(_QWORD *)(a1 + 312) = a2;
  if ( *(_QWORD *)a2 )
  {
    v4 = 2 * (*(_DWORD *)(a2 + 8) + ~*(_DWORD *)(a2 + 24));
    if ( !*(_DWORD *)(a2 + 12) )
    {
      v4 = *(_DWORD *)(a2 + 8) + ~*(_DWORD *)(a2 + 24);
    }
    *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL * v4) = 0LL;
    *(_DWORD *)(*(_QWORD *)(a2 + 40) + 4LL * ((unsigned int)(*(_DWORD *)(a2 + 8) + ~*(_DWORD *)(a2 + 24)) >> 5)) &= ~(1 << (*(_DWORD *)(a2 + 8) - *(_BYTE *)(a2 + 24) - 1));
  }
  for ( i = *(__int64 **)(a1 + 344); (__int64 *)(a1 + 336) != i; i = (__int64 *)i[1] )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *((_DWORD *)i - 2) ^= *(_DWORD *)(a1 + 136);
      if ( *((_BYTE *)i - 5) != (*((_BYTE *)i - 8) ^ (unsigned __int8)(*((_BYTE *)i - 7) ^ *((_BYTE *)i - 6))) )
      {
        RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(i - 2));
      }
    }
    v6 = *((unsigned __int16 *)i - 4);
    for ( j = a2; ; j = *(_QWORD *)j )
    {
      v8 = *(unsigned int *)(j + 8);
      if ( v6 < v8 )
      {
        v9 = *((unsigned __int16 *)i - 4);
        goto LABEL_15;
      }
      if ( !*(_QWORD *)j )
      {
        break;
      }
    }
    v9 = v8 - 1;
LABEL_15:
    if ( *(_QWORD *)a2 )
    {
      v10 = *(_DWORD *)(a2 + 8);
      v11 = v10 - 1;
      if ( (unsigned int)v6 < v10 )
      {
        v11 = *((unsigned __int16 *)i - 4);
      }
      RtlpHeapRemoveListEntry(a1, a2, 1, i, v11, *((unsigned __int16 *)i - 4));
    }
    RtlpHeapAddListEntry(a1, j, 1, (__int64)i, v9, *((unsigned __int16 *)i - 4));
    if ( RtlpHeapErrorHandlerThreshold >= 1 )
    {
      v12 = v9 - *(_DWORD *)(j + 24);
      v13 = *(_DWORD *)(*(_QWORD *)(j + 40) + 4 * ((unsigned __int64)v12 >> 5));
      if ( !_bittest(&v13, v12 & 0x1F) )
      {
        if ( NtCurrentPeb()->Ldr )
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
        }
        else
        {
          DbgPrint("HEAP: ");
        }
        DbgPrint("RtlpGetBitState(LookupTable, (ULONG)(LookupIndex - LookupTable->BaseIndex))");
        RtlpHeapHandleError(1);
      }
    }
    if ( *(_DWORD *)(a1 + 124) )
    {
      *((_BYTE *)i - 5) = *((_BYTE *)i - 8) ^ *((_BYTE *)i - 7) ^ *((_BYTE *)i - 6);
      *((_DWORD *)i - 2) ^= *(_DWORD *)(a1 + 136);
    }
  }
}
