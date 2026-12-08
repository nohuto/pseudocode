/*
 * XREFs of RtlpFreeActivationContextStackFrame
 * Callers:
 *     RtlDeactivateActivationContext
 *     RtlFreeActivationContextStack
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlFreeHeap_0
 *     RtlRaiseException
 */

unsigned __int64 __fastcall RtlpFreeActivationContextStackFrame(_ACTIVATION_CONTEXT_STACK *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  _LIST_ENTRY *p_FrameListCache; // rsi
  _LIST_ENTRY *i; // rdi
  int Blink_high; // ecx
  _LIST_ENTRY *v8; // rbx
  _LIST_ENTRY *v9; // rcx
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-C8h] BYREF

  result = (unsigned __int64)memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
  if ( a2 && (*(_BYTE *)(a2 + 16) & 4) == 0 )
  {
    p_FrameListCache = &a1->FrameListCache;
    for ( i = a1->FrameListCache.Flink; i != p_FrameListCache; i = i->Flink )
    {
      if ( LODWORD(i[-1].Blink) != 1953721414 )
      {
        ExceptionRecord.ExceptionRecord = 0LL;
        ExceptionRecord.NumberParameters = 4;
        ExceptionRecord.ExceptionInformation[0] = 1LL;
        ExceptionRecord.ExceptionInformation[1] = 1LL;
        ExceptionRecord.ExceptionInformation[2] = (unsigned __int64)p_FrameListCache;
        ExceptionRecord.ExceptionInformation[3] = (unsigned __int64)&i[-1].Blink;
        ExceptionRecord.ExceptionCode = -1072365547;
        ExceptionRecord.ExceptionFlags = 1;
        RtlRaiseException(&ExceptionRecord);
      }
      if ( HIDWORD(i[1].Flink) != ~HIDWORD(i[-1].Blink) )
      {
        ExceptionRecord.ExceptionRecord = 0LL;
        ExceptionRecord.NumberParameters = 4;
        ExceptionRecord.ExceptionInformation[0] = 1LL;
        ExceptionRecord.ExceptionInformation[1] = 2LL;
        ExceptionRecord.ExceptionInformation[2] = (unsigned __int64)p_FrameListCache;
        ExceptionRecord.ExceptionInformation[3] = (unsigned __int64)&i[-1].Blink;
        ExceptionRecord.ExceptionCode = -1072365547;
        ExceptionRecord.ExceptionFlags = 1;
        RtlRaiseException(&ExceptionRecord);
      }
      result = (unsigned __int64)&i[1].Blink;
      if ( a2 >= (unsigned __int64)&i[1].Blink )
      {
        result = (unsigned __int64)&i[193].Blink;
        if ( a2 < (unsigned __int64)&i[193].Blink )
        {
          result = (unsigned int)(((int)a2 - ((int)i - 8) - 32) / 96);
          if ( (_LIST_ENTRY *)a2 == (_LIST_ENTRY *)((char *)i + ((96 * result) | 0x18)) )
          {
            Blink_high = HIDWORD(i[-1].Blink);
            if ( Blink_high )
            {
              result = (unsigned int)(Blink_high - 1);
              HIDWORD(i[-1].Blink) = result;
              HIDWORD(i[1].Flink) = -Blink_high;
              *(_DWORD *)(a2 + 16) = 4;
              if ( !HIDWORD(i[-1].Blink) )
              {
                result = (unsigned __int64)i->Blink;
                if ( (_LIST_ENTRY *)result != p_FrameListCache )
                {
                  do
                  {
                    v8 = *(_LIST_ENTRY **)(result + 8);
                    if ( !*(_DWORD *)(result - 4) )
                    {
                      v9 = *(_LIST_ENTRY **)result;
                      if ( *(_QWORD *)(*(_QWORD *)result + 8LL) != result || v8->Flink != (_LIST_ENTRY *)result )
                      {
                        __fastfail(3u);
                      }
                      v8->Flink = v9;
                      v9->Blink = v8;
                      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, (PVOID)(result - 8));
                    }
                    result = (unsigned __int64)v8;
                  }
                  while ( v8 != p_FrameListCache );
                }
              }
            }
          }
          return result;
        }
      }
    }
  }
  return result;
}
