/*
 * XREFs of HalpDmaAllocateReservedMappingArray
 * Callers:
 *     HalpDmaAllocateMappingResources
 * Callees:
 *     HalpDmaAllocateReservedMapping
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 */

__int64 __fastcall HalpDmaAllocateReservedMappingArray(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rbx
  _SLIST_ENTRY *ReservedMapping; // rax
  __int64 v7; // rax

  if ( ((unsigned __int8)&stru_140E3EEC0 & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  stru_140E3EEC0 = 0LL;
  qword_140E3EED0 = 0LL;
  qword_140E3EEF0 = HalpMmAllocCtxAlloc(a1, 8LL * (unsigned int)a1);
  v4 = qword_140E3EEF0;
  if ( qword_140E3EEF0 )
  {
    v5 = 0LL;
    if ( a2 )
    {
      do
      {
        ReservedMapping = (_SLIST_ENTRY *)HalpDmaAllocateReservedMapping(v3, v4);
        v4 = qword_140E3EEF0;
        *(_QWORD *)(qword_140E3EEF0 + 8 * v5) = ReservedMapping;
        if ( !ReservedMapping )
        {
          break;
        }
        RtlpInterlockedPushEntrySList(&stru_140E3EEC0, ReservedMapping);
        v4 = qword_140E3EEF0;
        v7 = *(_QWORD *)(qword_140E3EEF0 + 8 * v5);
        v5 = (unsigned int)(v5 + 1);
        *(_DWORD *)(v7 + 28) = 1;
      }
      while ( (unsigned int)v5 < a2 );
      if ( (_DWORD)v5 )
      {
        dword_140E3EEBC = v5;
        return 0LL;
      }
    }
    HalpMmAllocCtxFree(v3, v4);
  }
  return 3221225626LL;
}
