/*
 * XREFs of RtlpSetSegmentInfo
 * Callers:
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpLogHeapAffinitySlotAssign
 */

__int64 __fastcall RtlpSetSegmentInfo(__int64 a1, volatile signed __int64 *a2)
{
  unsigned int v5; // r8d
  unsigned int i; // edx
  signed __int32 v7; // ebx
  volatile signed __int64 *v8; // rdx
  int v9; // r10d
  signed __int64 v10; // rcx
  int v11; // r9d
  signed __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  _BYTE *v15; // rcx

  if ( *(volatile signed __int64 **)a1 == a2 )
  {
    return 1LL;
  }
  v5 = 0;
  if ( SharedUserData.UnparkedProcessorCount > 1u )
  {
    v5 = 100;
  }
  for ( i = 0; ; ++i )
  {
    if ( i > v5 )
    {
      return 0LL;
    }
    v7 = *(_DWORD *)(a1 + 32);
    if ( v7 >= 0 )
    {
      if ( !(_WORD)v7 )
      {
        return 0LL;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v7 | 0x80000000, v7) == v7 )
      {
        break;
      }
    }
  }
  if ( v7 == -1 )
  {
    return 0LL;
  }
  if ( v7 )
  {
    v8 = *(volatile signed __int64 **)a1;
    v9 = *(unsigned __int16 *)(a1 + 40);
    do
    {
      v10 = *((_QWORD *)v8 + 20);
    }
    while ( _InterlockedCompareExchange64(
              v8 + 20,
              (unsigned int)(v10 - v9) | ((unsigned __int64)(unsigned int)(HIDWORD(v10) - 1) << 32),
              v10) != v10 );
    v11 = *(unsigned __int16 *)(a1 + 40);
    do
    {
      v13 = HIDWORD(*((_QWORD *)a2 + 20));
      v14 = v13 + 1;
      if ( !(_WORD)v11 )
      {
        v14 = v13 - 1;
      }
      v12 = *((_QWORD *)a2 + 20);
    }
    while ( _InterlockedCompareExchange64(a2 + 20, (unsigned int)(v12 + v11) | (unsigned __int64)(v14 << 32), v12) != v12 );
    *(_QWORD *)a1 = a2;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v15 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v15 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v15 )
    {
      if ( (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        RtlpLogHeapAffinitySlotAssign(
          *(_QWORD *)(*(_QWORD *)(*a2 + 24) + 24LL),
          *(_QWORD *)(a1 + 8),
          LOBYTE(NtCurrentTeb()->HeapThreadData) - 1);
      }
    }
    *(_DWORD *)(a1 + 32) = v7;
    return 1LL;
  }
  else
  {
    *(_DWORD *)(a1 + 32) = 0;
    return 0LL;
  }
}
