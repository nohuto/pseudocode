/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sdd
 * Callers:
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_sdd(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        ...)
{
  _UNKNOWN **v9; // rax
  const char *v10; // rbx
  __int64 v11; // rdi
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rax
  const char *v18; // rcx
  bool v19; // zf
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+50h] BYREF
  va_list va; // [rsp+C8h] [rbp+50h]
  va_list va1; // [rsp+D0h] [rbp+58h] BYREF

  va_start(va1, a9);
  va_start(va, a9);
  v22 = va_arg(va1, _QWORD);
  v9 = &retaddr;
  v10 = a9;
  v11 = -1LL;
  v15 = 5LL;
  if ( a2 )
  {
    if ( a9 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a9[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a9;
    if ( !a9 )
    {
      v18 = "NULL";
    }
    LODWORD(v9) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_0b3f580b09b630361385af07401e654e_Traceguids,
                    161LL,
                    v18,
                    v17,
                    (__int64 *)va,
                    4LL,
                    va1,
                    4LL,
                    0LL);
  }
  if ( a3 )
  {
    v19 = a9 == 0LL;
    if ( a9 )
    {
      do
      {
        ++v11;
      }
      while ( a9[v11] );
      v15 = v11 + 1;
      v19 = a9 == 0LL;
    }
    if ( v19 )
    {
      v10 = "NULL";
    }
    LODWORD(v9) = WppAutoLogTrace(
                    a4,
                    4u,
                    7u,
                    (LPGUID)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
                    0xA1u,
                    v10,
                    v15,
                    va,
                    4LL,
                    va1,
                    4LL,
                    0LL);
  }
  return (int)v9;
}
