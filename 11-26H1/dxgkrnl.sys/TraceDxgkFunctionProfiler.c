/*
 * XREFs of TraceDxgkFunctionProfiler
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

int __fastcall TraceDxgkFunctionProfiler(__int64 a1, char a2, __int64 a3)
{
  int v3; // ebx
  const EVENT_DESCRIPTOR *v4; // rdx
  int result; // eax

  v3 = a1;
  if ( a2 == 1 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      return McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, a1);
    }
    return result;
  }
  if ( a2 == 2 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return result;
    }
    v4 = (const EVENT_DESCRIPTOR *)&EventProfilerExit;
    return McTemplateK0q_EtwWriteTransfer(a1, v4, a3, v3);
  }
  if ( a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3159;
    result = DxgkLogInternalTriageEvent(
               0LL,
               262146LL,
               0xFFFFFFFFLL,
               L"EventType == EVENT_TRACE_TYPE_INFO",
               3159LL,
               0LL,
               0LL,
               0LL,
               0LL);
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x2000000) != 0 )
  {
    v4 = (const EVENT_DESCRIPTOR *)&EventProfilerInfo;
    return McTemplateK0q_EtwWriteTransfer(a1, v4, a3, v3);
  }
  return result;
}
