/*
 * XREFs of EtwpRelogEvent
 * Callers:
 *     EtwpTraceUmEvent
 * Callees:
 *     EtwpSwitchBuffer
 *     memmove
 *     RtlAllocateHeap_0
 */

__int64 __fastcall EtwpRelogEvent(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // ecx
  size_t v6; // r15
  char v7; // al
  __int64 v8; // r14
  unsigned int v9; // r12d
  unsigned int v10; // edx
  unsigned int v11; // ecx
  __int64 v12; // rbx
  unsigned __int32 v13; // ecx
  void *v14; // rcx
  __int64 result; // rax
  PVOID v16; // rax
  PVOID Heap_0; // rax
  unsigned int v18; // [rsp+58h] [rbp+10h]

  if ( *(_WORD *)a2 < 0x58u )
  {
    return 87LL;
  }
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 308) & 0x1000;
  if ( v5 )
  {
    v4 = *(unsigned __int16 *)(a2 + 86);
  }
  v6 = *(unsigned int *)(a2 + 80);
  if ( !(_DWORD)v6 )
  {
    ++*(_DWORD *)(a1 + 368);
    ++*(_DWORD *)(*(_QWORD *)(a1 + 496) + 12 * v4 + 4);
    return 87LL;
  }
  v7 = *(_BYTE *)(a2 + 4);
  if ( v7 != 80 || *(_QWORD *)(a1 + 504) || (unsigned int)v6 < 0x30 )
  {
    if ( v7 != 82 || v5 || *(_QWORD *)(a1 + 520) || (unsigned int)v6 < 8 || *(_BYTE *)(*(_QWORD *)(a2 + 72) + 7LL) )
    {
      goto LABEL_7;
    }
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, *(unsigned int *)(a2 + 80));
    *(_QWORD *)(a1 + 520) = Heap_0;
    if ( Heap_0 )
    {
      memmove(Heap_0, *(const void **)(a2 + 72), v6);
      *(_DWORD *)(a1 + 528) = v6;
      goto LABEL_7;
    }
    return 1450LL;
  }
  if ( !*(_BYTE *)(*(_QWORD *)(a2 + 72) + 7LL) )
  {
    v16 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, *(unsigned int *)(a2 + 80));
    *(_QWORD *)(a1 + 504) = v16;
    if ( v16 )
    {
      memmove(v16, *(const void **)(a2 + 72), v6);
      *(_DWORD *)(a1 + 512) = v6;
      goto LABEL_7;
    }
    return 1450LL;
  }
LABEL_7:
  v8 = *(_WORD *)(a2 + 84) & 0x7FF;
  if ( (*(_DWORD *)(a1 + 308) & 0x1000) != 0 )
  {
    LODWORD(v8) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 488) + 8 * v4) + 2 * v8);
  }
  if ( (unsigned int)v6 <= *(_DWORD *)(a1 + 196) )
  {
    v9 = (v6 + 7) & 0xFFFFFFF8;
    v10 = *(_DWORD *)(a1 + 192);
    v18 = v10;
    v11 = *(_DWORD *)(a1 + 188);
    if ( (unsigned int)v8 >= v11 )
    {
      LODWORD(v8) = (unsigned int)v8 % v11;
      v10 = *(_DWORD *)(a1 + 192);
    }
    while ( 1 )
    {
      v12 = *(_QWORD *)(a1 + 8LL * (unsigned int)v8 + 560);
      if ( v12 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 12));
        if ( *(_DWORD *)(v12 + 44) == 1 && *(_DWORD *)(v12 + 8) <= v10 )
        {
          v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 8), v9);
          if ( v13 + v9 <= v10 )
          {
            v14 = (void *)(v12 + v13);
            goto LABEL_17;
          }
          if ( v13 <= v10 )
          {
            *(_DWORD *)(v12 + 4) = v13;
          }
        }
      }
      if ( (unsigned __int8)EtwpSwitchBuffer(a1, v12, v8) != 1 )
      {
        break;
      }
      v10 = v18;
    }
  }
  v12 = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 368));
  if ( (*(_DWORD *)(a1 + 308) & 0x10000) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 496)
                                                    + 12LL
                                                    * *(unsigned __int16 *)(*(_QWORD *)(a1 + 536)
                                                                          + 4LL * (unsigned int)v8)
                                                    + 4));
  }
  v14 = 0LL;
LABEL_17:
  if ( v14 )
  {
    memmove(v14, *(const void **)(a2 + 72), v6);
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 12));
    return 0LL;
  }
  else if ( (unsigned int)v6 > 0xFFF8 )
  {
    return 534LL;
  }
  else
  {
    result = 8LL;
    if ( (unsigned int)v6 > *(_DWORD *)(a1 + 196) )
    {
      return 234LL;
    }
  }
  return result;
}
