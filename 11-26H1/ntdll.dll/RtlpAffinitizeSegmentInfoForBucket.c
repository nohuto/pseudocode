/*
 * XREFs of RtlpAffinitizeSegmentInfoForBucket
 * Callers:
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpExtendLowFragHeapSegment
 */

__int64 __fastcall RtlpAffinitizeSegmentInfoForBucket(__int64 a1, unsigned int a2)
{
  bool v2; // zf
  __int64 v4; // r14
  int v5; // edi
  __int64 v6; // rbp
  NTSTATUS v7; // edi
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = (*(_BYTE *)(a1 + 672) & 1) == 0;
  v4 = a2;
  v13 = 0LL;
  if ( v2 && (v5 = RtlpAffinityState, (unsigned int)RtlpAffinityState > 1) )
  {
    RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(*(_QWORD *)(a1 + 24) + 352LL));
    if ( *(_QWORD *)(a1 + 8 * v4 + 2224) )
    {
      v7 = STATUS_ADDRESS_ALREADY_EXISTS;
    }
    else
    {
      v6 = (unsigned int)(v5 - 1);
      v7 = RtlpExtendLowFragHeapSegment((__int64 *)a1, 192 * v6, &v13);
      if ( v7 >= 0 )
      {
        v8 = v13;
        v9 = 0LL;
        if ( (_DWORD)v6 )
        {
          do
          {
            v10 = (unsigned int)(v9 + 1);
            v11 = 192 * v9;
            *(_QWORD *)(v11 + v8) = a1 + 48 * v10 + 3264;
            *(_WORD *)(v11 + v8 + 172) = v4;
            v9 = v10;
          }
          while ( (unsigned int)v10 < (unsigned int)v6 );
        }
        *(_QWORD *)(a1 + 8 * v4 + 2224) = v8;
      }
    }
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(*(_QWORD *)(a1 + 24) + 352LL));
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v7;
}
