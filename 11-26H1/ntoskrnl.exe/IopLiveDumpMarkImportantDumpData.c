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
  __int64 i; // rbx
  int v7; // eax
  __int64 v8; // rax
  int v10; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v11[10]; // [rsp+28h] [rbp-58h] BYREF

  v10 = 0;
  MillisecondCounter = 0LL;
  v11[2] = a1 + 544;
  v11[3] = 0LL;
  v3 = 0;
  v11[0] = &IoSetDumpRange;
  v4 = *(_DWORD *)(a1 + 80);
  v11[5] = 1LL;
  v11[4] = a2;
  v11[1] = 0LL;
  if ( (v4 & 0x80u) != 0 )
  {
    MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  }
  for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
  {
    v10 = guard_dispatch_icall_no_overrides(a1);
    if ( v10 )
    {
      v7 = guard_dispatch_icall_no_overrides(a1, v11);
      if ( v7 < 0 )
      {
        if ( v7 == -1073741789 )
        {
          v3 = 0;
          break;
        }
        v3 = v7;
      }
    }
    if ( IopLiveDumpIsTracingEnabled() )
    {
      v11[7] = 4LL;
      v11[9] = 4LL;
      v11[6] = (char *)&AddPageCallouts + 24 * i;
      v11[8] = &v10;
      IopLiveDumpTrace();
    }
  }
  if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 )
  {
    v8 = IopLiveDumpGetMillisecondCounter(0);
    IopLiveDumpTraceMarkImportantDumpDataDuration(a1, v8 - MillisecondCounter);
  }
  return v3;
}
