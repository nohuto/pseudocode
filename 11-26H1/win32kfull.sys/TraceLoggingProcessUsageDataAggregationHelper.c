/*
 * XREFs of ?TraceLoggingProcessUsageDataAggregationHelper@@YAXQEAUtagWND@@@Z
 * Callers:
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TraceLoggingProcessMonitorInfoUpdateHelper@@YAXQEAUtagWND@@H@Z
 *     IsShellProcess
 */

void __fastcall TraceLoggingProcessUsageDataAggregationHelper(struct tagWND *const a1)
{
  struct tagTHREADINFO *v2; // rax
  struct tagTHREADINFO *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx

  v2 = PtiCurrent();
  v3 = v2;
  if ( v2 )
  {
    v4 = *((_QWORD *)v2 + 57);
    if ( v4 )
    {
      if ( !(unsigned int)IsShellProcess(v4) && *(_DWORD *)(v5 + 1000) )
      {
        if ( !*(_DWORD *)(v5 + 912) )
        {
          *(_DWORD *)(*((_QWORD *)v3 + 57) + 932LL) = (unsigned int)PsGetThreadProcessId(*(PETHREAD *)v3);
          *(_DWORD *)(*((_QWORD *)v3 + 57) + 964LL) &= ~1u;
          *(_DWORD *)(*((_QWORD *)v3 + 57) + 964LL) &= ~2u;
          *(_DWORD *)(*((_QWORD *)v3 + 57) + 964LL) &= ~4u;
          *(_DWORD *)(*((_QWORD *)v3 + 57) + 960LL) = 0;
          *(_DWORD *)(*((_QWORD *)v3 + 57) + 956LL) = 0;
        }
        TraceLoggingProcessMonitorInfoUpdateHelper(a1, 0);
        ++*(_DWORD *)(*((_QWORD *)v3 + 57) + 912LL);
      }
    }
  }
}
