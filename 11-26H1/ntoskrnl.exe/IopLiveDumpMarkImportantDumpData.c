/*
 * XREFs of IopLiveDumpMarkImportantDumpData
 * Callers:
 *     IopLiveDumpCollectPages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 *     IopLiveDumpTraceMarkImportantDumpDataDuration
 */

__int64 __fastcall IopLiveDumpMarkImportantDumpData(__int64 a1, __int64 a2)
{
  __int64 MillisecondCounter; // r14
  unsigned int v3; // esi
  int v4; // eax
  __int64 *v5; // r12
  __int64 i; // rbx
  int v8; // eax
  __int64 v9; // rax
  int v11; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v12[6]; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v13[4]; // [rsp+58h] [rbp-28h] BYREF

  v11 = 0;
  MillisecondCounter = 0LL;
  v12[2] = a1 + 544;
  v12[3] = 0LL;
  v3 = 0;
  v12[0] = &IoSetDumpRange;
  v4 = *(_DWORD *)(a1 + 80);
  v5 = LIVEDUMP_EVENT_SIZING_WORKFLOW_FEATURE_CALLOUT;
  v12[5] = 1LL;
  v12[4] = a2;
  v12[1] = 0LL;
  if ( (v4 & 1) == 0 )
  {
    v5 = LIVEDUMP_EVENT_CAPTURE_PAGES_WORKFLOW_FEATURE_CALLOUT;
  }
  if ( (v4 & 0x80u) != 0 )
  {
    MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  }
  for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
  {
    v11 = guard_dispatch_icall_no_overrides(a1);
    if ( v11 )
    {
      v8 = guard_dispatch_icall_no_overrides(a1, v12);
      if ( v8 < 0 )
      {
        if ( v8 == -1073741789 )
        {
          v3 = 0;
          break;
        }
        v3 = v8;
      }
    }
    if ( IopLiveDumpIsTracingEnabled() )
    {
      v13[1] = 4LL;
      v13[3] = 4LL;
      v13[0] = (char *)&AddPageCallouts + 24 * i;
      v13[2] = &v11;
      IopLiveDumpTrace((__int64)v5, 2LL, (__int64)v13);
    }
  }
  if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 )
  {
    v9 = IopLiveDumpGetMillisecondCounter(0);
    IopLiveDumpTraceMarkImportantDumpDataDuration(a1, v9 - MillisecondCounter);
  }
  return v3;
}
