/*
 * XREFs of RtlRandomEx
 * Callers:
 *     RtlHeapTrkInitialize
 *     RtlHpGlobalsInitialize
 *     RtlpCreateIFEOKeyFilterKey
 * Callees:
 *     RtlpInitRandomExVector
 *     RtlpRunOnceWaitForInit
 *     RtlReportCriticalFailure
 *     RtlRunOnceComplete
 *     ZwAlertThreadByThreadId
 */

ULONG RtlRandomEx(PULONG Seed)
{
  signed __int64 Value; // rax
  signed __int64 v3; // rcx
  signed __int64 v4; // rcx
  NTSTATUS v5; // eax
  __int64 v6; // rcx
  unsigned __int32 v7; // r8d
  __int32 v8; // r8d
  unsigned int i; // ecx
  ULONG result; // eax
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rbx
  void *v17; // rcx
  int v18; // [rsp+30h] [rbp+8h] BYREF

  Value = RtlpRandomExInit.Value;
  LOBYTE(v18) = 0;
  if ( ((__int64)RtlpRandomExInit.Ptr & 3) == 2 )
  {
    goto LABEL_11;
  }
  do
  {
    while ( 1 )
    {
      v3 = Value & 3;
      if ( (Value & 3) == 0 )
      {
        break;
      }
      if ( v3 != 1 )
      {
        if ( v3 != 3 )
        {
          goto LABEL_11;
        }
        v5 = STATUS_INVALID_PARAMETER_2;
        LOBYTE(v18) = 0;
        goto LABEL_10;
      }
      Value = RtlpRunOnceWaitForInit(Value, (volatile signed __int64 *)&RtlpRandomExInit);
    }
    v4 = Value;
    Value = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpRandomExInit, 1LL, Value);
  }
  while ( Value != v4 );
  if ( (unsigned int)RtlpInitRandomExVector((__int64)&RtlpRandomExInit) )
  {
    v5 = RtlRunOnceComplete(&RtlpRandomExInit, 0, 0LL);
    if ( v5 >= 0 )
    {
      goto LABEL_11;
    }
    LOBYTE(v18) = 1;
    goto LABEL_10;
  }
  _m_prefetchw(&RtlpRandomExInit);
  v13 = (__int64)RtlpRandomExInit.Ptr & 3;
  if ( v13 != 1 )
  {
    if ( v13 == 3 )
    {
      v5 = STATUS_INVALID_PARAMETER_2;
    }
    else
    {
      v5 = STATUS_UNSUCCESSFUL;
    }
    goto LABEL_25;
  }
  v14 = _InterlockedExchange64((volatile __int64 *)&RtlpRandomExInit, 0LL);
  if ( (v14 & 3) != 1 )
  {
    v5 = STATUS_INVALID_OWNER;
LABEL_25:
    LOBYTE(v18) = 2;
LABEL_10:
    RtlReportCriticalFailure(v5, (unsigned __int64)&v18, 1);
    goto LABEL_11;
  }
  v15 = v14 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v15 )
  {
    do
    {
      v16 = *(_QWORD *)v15;
      v17 = *(void **)(v15 + 24);
      _interlockedbittestandset((volatile signed __int32 *)(v15 + 36), 2u);
      ZwAlertThreadByThreadId(v17);
      v15 = v16;
    }
    while ( v16 );
  }
LABEL_11:
  v6 = RtlpRandomExAuxVarY & 0x7F;
  v7 = (2147483629 * (unsigned __int64)*Seed + 2147483587) % 0x7FFFFFFF;
  *Seed = v7;
  v8 = _InterlockedExchange(&RtlpRandomExConstantVector[v6], v7);
  v18 = 0;
  if ( SharedUserData.ProcessorFeatures[28] )
  {
    for ( i = 0; i < 0xA; ++i )
    {
      __asm { rdrand  eax }
      if ( _CF )
      {
        goto LABEL_17;
      }
    }
  }
  _EAX = 0;
LABEL_17:
  result = v8 ^ _EAX;
  _InterlockedAdd(&RtlpRandomExAuxVarY, result);
  return result;
}
