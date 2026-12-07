/*
 * XREFs of ?DxgkCddLogEvent@@YAXIEPEAU_DXGKETW_PARAMS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqqqqqttQ3_EtwWriteTransfer
 */

void __fastcall DxgkCddLogEvent(int a1, char a2, struct _DXGKETW_PARAMS *a3)
{
  __int64 v5; // rcx
  const EVENT_DESCRIPTOR *v6; // rdx

  if ( a1 == 8012 )
  {
    if ( !*(_QWORD *)a3 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2753;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"params->Adapter != NULL", 2753LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &EventGdiRenderDuringCS,
        (__int64)a3,
        *(_QWORD *)a3);
    }
  }
  else
  {
    if ( (qword_1401684C0 & 0x20) == 0 )
    {
      return;
    }
    v5 = 1LL;
    if ( a3 )
    {
      if ( a2 == 1 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0qqqqqqqttQ3_EtwWriteTransfer(
            1LL,
            (const EVENT_DESCRIPTOR *)"k",
            (__int64)a3,
            a1,
            *(_DWORD *)a3,
            *((_DWORD *)a3 + 1),
            *((_DWORD *)a3 + 2),
            *((_DWORD *)a3 + 3),
            *((_DWORD *)a3 + 4),
            *((_DWORD *)a3 + 5),
            *((_DWORD *)a3 + 6),
            *((_DWORD *)a3 + 7),
            (__int64)a3 + 32);
        }
      }
      else if ( a2 == 2 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0qqqqqqqttQ3_EtwWriteTransfer(
            1LL,
            &EventExtendedProfilerExit,
            (__int64)a3,
            a1,
            *(_DWORD *)a3,
            *((_DWORD *)a3 + 1),
            *((_DWORD *)a3 + 2),
            *((_DWORD *)a3 + 3),
            *((_DWORD *)a3 + 4),
            *((_DWORD *)a3 + 5),
            *((_DWORD *)a3 + 6),
            *((_DWORD *)a3 + 7),
            (__int64)a3 + 32);
        }
      }
      else
      {
        if ( a2 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3198;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"EventType == EVENT_TRACE_TYPE_INFO",
            3198LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x2000000) != 0 )
        {
          McTemplateK0qqqqqqqttQ3_EtwWriteTransfer(
            v5,
            &EventExtendedProfilerInfo,
            (__int64)a3,
            a1,
            *(_DWORD *)a3,
            *((_DWORD *)a3 + 1),
            *((_DWORD *)a3 + 2),
            *((_DWORD *)a3 + 3),
            *((_DWORD *)a3 + 4),
            *((_DWORD *)a3 + 5),
            *((_DWORD *)a3 + 6),
            *((_DWORD *)a3 + 7),
            (__int64)a3 + 32);
        }
      }
      return;
    }
    if ( a2 == 1 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
      {
        return;
      }
      v6 = &EventProfilerEnter;
      goto LABEL_21;
    }
    if ( a2 == 2 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
      {
        return;
      }
      v6 = &EventProfilerExit;
LABEL_21:
      McTemplateK0q_EtwWriteTransfer(v5, v6, (__int64)a3, a1);
      return;
    }
    if ( a2 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3159;
      DxgkLogInternalTriageEvent(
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
      v6 = (const EVENT_DESCRIPTOR *)&EventProfilerInfo;
      goto LABEL_21;
    }
  }
}
