/*
 * XREFs of RtlFreeHeapFull
 * Callers:
 *     RtlFreeHeap_0
 *     RtlFreeHeapExport
 * Callees:
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpFreeNTHeapInternal
 *     RtlpHeapFatalExceptionFilter
 *     RtlpHpFreeHeap
 *     RtlpHpTagFreeHeap
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlFreeHeapFull(__int64 a1, int a2, unsigned __int64 a3)
{
  unsigned int v7; // edi
  struct _TEB *v8; // rbx

  if ( (a1 & a3) == 0 )
  {
    if ( !a3 )
    {
      return 1LL;
    }
    if ( !a1 )
    {
      RtlpLogHeapFailure(19, 0LL, a3, 0LL, 0LL, 0LL);
    }
  }
  if ( *(_DWORD *)(a1 + 16) == -571548178 )
  {
    if ( (RtlpHpHeapFeatures & 4) != 0 )
    {
      return (unsigned int)RtlpHpTagFreeHeap(a1, a3, a2);
    }
    else
    {
      v7 = RtlpHpFreeHeap(a1, a3);
      if ( !v7 )
      {
        v8 = NtCurrentTeb();
        v8->LastStatusValue = -1073741811;
        v8->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
      }
    }
  }
  else if ( (RtlpHpHeapFeatures & 4) != 0 )
  {
    return (unsigned int)RtlpHpTagFreeHeap(a1, a3, a2);
  }
  else
  {
    return (unsigned int)RtlpFreeNTHeapInternal(a1, a3, a2);
  }
  return v7;
}
