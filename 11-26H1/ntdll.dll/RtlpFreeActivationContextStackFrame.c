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

unsigned __int64 __fastcall RtlpFreeActivationContextStackFrame(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rsi
  __int64 *i; // rdi
  int v7; // ecx
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-C8h] BYREF

  result = (unsigned __int64)memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
  if ( a2 && (*(_BYTE *)(a2 + 16) & 4) == 0 )
  {
    v5 = a1 + 8;
    for ( i = *(__int64 **)(a1 + 8); i != (__int64 *)v5; i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i - 2) != 1953721414 )
      {
        ExceptionRecord.ExceptionRecord = 0LL;
        ExceptionRecord.NumberParameters = 4;
        ExceptionRecord.ExceptionInformation[0] = 1LL;
        ExceptionRecord.ExceptionInformation[1] = 1LL;
        ExceptionRecord.ExceptionInformation[2] = v5;
        ExceptionRecord.ExceptionInformation[3] = (unsigned __int64)(i - 1);
        ExceptionRecord.ExceptionCode = -1072365547;
        ExceptionRecord.ExceptionFlags = 1;
        RtlRaiseException(&ExceptionRecord);
      }
      if ( *((_DWORD *)i + 5) != ~*((_DWORD *)i - 1) )
      {
        ExceptionRecord.ExceptionRecord = 0LL;
        ExceptionRecord.NumberParameters = 4;
        ExceptionRecord.ExceptionInformation[0] = 1LL;
        ExceptionRecord.ExceptionInformation[1] = 2LL;
        ExceptionRecord.ExceptionInformation[2] = v5;
        ExceptionRecord.ExceptionInformation[3] = (unsigned __int64)(i - 1);
        ExceptionRecord.ExceptionCode = -1072365547;
        ExceptionRecord.ExceptionFlags = 1;
        RtlRaiseException(&ExceptionRecord);
      }
      result = (unsigned __int64)(i + 3);
      if ( a2 >= (unsigned __int64)(i + 3) )
      {
        result = (unsigned __int64)(i + 387);
        if ( a2 < (unsigned __int64)(i + 387) )
        {
          result = (unsigned int)(((int)a2 - ((int)i - 8) - 32) / 96);
          if ( (__int64 *)a2 == (__int64 *)((char *)i + ((96 * result) | 0x18)) )
          {
            v7 = *((_DWORD *)i - 1);
            if ( v7 )
            {
              result = (unsigned int)(v7 - 1);
              *((_DWORD *)i - 1) = result;
              *((_DWORD *)i + 5) = -v7;
              *(_DWORD *)(a2 + 16) = 4;
              if ( !*((_DWORD *)i - 1) )
              {
                result = i[1];
                if ( result != v5 )
                {
                  do
                  {
                    v8 = *(_QWORD **)(result + 8);
                    if ( !*(_DWORD *)(result - 4) )
                    {
                      v9 = *(_QWORD *)result;
                      if ( *(_QWORD *)(*(_QWORD *)result + 8LL) != result || *v8 != result )
                      {
                        __fastfail(3u);
                      }
                      *v8 = v9;
                      *(_QWORD *)(v9 + 8) = v8;
                      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, (PVOID)(result - 8));
                    }
                    result = (unsigned __int64)v8;
                  }
                  while ( v8 != (_QWORD *)v5 );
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
