/*
 * XREFs of HalpBlkPoPerformPpmOperation
 * Callers:
 *     HalpBlkHandleIpi
 * Callees:
 *     HalpBlkPoPerformPpmOperationForIoPort
 */

char HalpBlkPoPerformPpmOperation()
{
  _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // r11
  int Next_high; // ecx
  int Handler; // eax
  int v3; // ecx
  _EXCEPTION_REGISTRATION_RECORD *Next; // r8
  unsigned __int64 v5; // r9
  char result; // al

  ExceptionList = KeGetPcr()->NtTib.ExceptionList;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)&ExceptionList[139], 2, 1) == 1 )
  {
    Next_high = HIDWORD(ExceptionList[139].Next);
    if ( Next_high == 3 )
    {
      KeGetPcr()->NtTib.ExceptionList[141].Next = ExceptionList[140].Next;
LABEL_14:
      _InterlockedIncrement64((volatile signed __int64 *)&ExceptionList[8]);
      result = 1;
      _InterlockedExchange((volatile __int32 *)&ExceptionList[139], 0);
      return result;
    }
    Handler = (int)ExceptionList[139].Handler;
    if ( Handler == 1 )
    {
      v3 = Next_high - 1;
      if ( !v3 )
      {
        ExceptionList[140].Next = (_EXCEPTION_REGISTRATION_RECORD *)__readmsr(HIDWORD(ExceptionList[139].Handler));
        goto LABEL_14;
      }
      if ( v3 == 1 )
      {
        Next = ExceptionList[140].Next;
        v5 = (unsigned __int64)ExceptionList[140].Handler;
        if ( Next )
        {
          v5 = __readmsr(HIDWORD(ExceptionList[139].Handler)) & (unsigned __int64)Next | ~(unsigned __int64)Next & v5;
        }
        __writemsr(HIDWORD(ExceptionList[139].Handler), v5);
        goto LABEL_14;
      }
    }
    else if ( Handler == 2 )
    {
      HalpBlkPoPerformPpmOperationForIoPort((__int64)&ExceptionList[138].Handler);
      goto LABEL_14;
    }
    __debugbreak();
    goto LABEL_14;
  }
  return 0;
}
