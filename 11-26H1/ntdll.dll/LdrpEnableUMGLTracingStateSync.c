/*
 * XREFs of LdrpEnableUMGLTracingStateSync
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     RtlpEnumProcessHeaps
 *     RtlpRunOnceWaitForInit
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 *     RtlRunOnceComplete
 *     ZwAlertThreadByThreadId
 */

__int64 LdrpEnableUMGLTracingStateSync()
{
  signed __int64 Value; // rax
  signed __int64 v1; // rcx
  signed __int64 v2; // rcx
  int v3; // edi
  __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  void *v8; // rcx
  PVOID Context; // [rsp+60h] [rbp+8h] BYREF

  Value = stru_1801C8430.Value;
  Context = 0LL;
  if ( ((__int64)stru_1801C8430.Ptr & 3) == 2 )
  {
    return 0;
  }
  else
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v1 = Value & 3;
        if ( (Value & 3) != 0 )
        {
          break;
        }
        v2 = Value;
        Value = _InterlockedCompareExchange64((volatile signed __int64 *)&stru_1801C8430, 1LL, Value);
        if ( Value == v2 )
        {
          v3 = RtlpSubscribeWnfStateChangeNotificationInternal(
                 &Context,
                 0x41911A28A3BC10B5LL,
                 0,
                 (__int64)LdrpUMGLTracingStateChangeNotification,
                 0LL,
                 0LL,
                 0,
                 4,
                 17);
          if ( v3 < 0 )
          {
            _m_prefetchw(&stru_1801C8430);
            if ( ((__int64)stru_1801C8430.Ptr & 3) == 1 )
            {
              v5 = _InterlockedExchange64((volatile __int64 *)&stru_1801C8430, 0LL);
              if ( (v5 & 3) == 1 )
              {
                v6 = v5 & 0xFFFFFFFFFFFFFFFCuLL;
                if ( v6 )
                {
                  do
                  {
                    v7 = *(_QWORD *)v6;
                    v8 = *(void **)(v6 + 24);
                    _interlockedbittestandset((volatile signed __int32 *)(v6 + 36), 2u);
                    ZwAlertThreadByThreadId(v8);
                    v6 = v7;
                  }
                  while ( v7 );
                }
              }
            }
          }
          else
          {
            RtlRunOnceComplete(&stru_1801C8430, 0, Context);
            RtlpEnumProcessHeaps(
              (__int64 (__fastcall *)(__int64, _QWORD, __int64))RtlpSynchronizeHeapLoggingStateCallback,
              0LL,
              4);
          }
          return (unsigned int)v3;
        }
      }
      if ( v1 != 1 )
      {
        break;
      }
      Value = RtlpRunOnceWaitForInit(Value, (volatile signed __int64 *)&stru_1801C8430);
    }
    if ( v1 != 3 )
    {
      return 0;
    }
    return (unsigned int)-1073741584;
  }
}
