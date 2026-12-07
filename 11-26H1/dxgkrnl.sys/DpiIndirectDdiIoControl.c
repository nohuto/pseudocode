/*
 * XREFs of DpiIndirectDdiIoControl
 * Callers:
 *     DpiFdoDispatchIoctl
 *     DxgkHandleIndirectEscape
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DpiIndirectDdiIoControl(__int64 a1)
{
  __int64 (__fastcall *v2)(_QWORD); // r10
  int v3; // eax
  unsigned int v4; // ebx

  if ( !*(_BYTE *)(a1 + 1158) )
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 824;
    return 3221225485LL;
  }
  v2 = *(__int64 (__fastcall **)(_QWORD))(a1 + 1056);
  if ( !v2 )
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 830;
    return 3221225485LL;
  }
  v3 = v2(*(_QWORD *)(a1 + 1008));
  v4 = v3;
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(2LL, v3);
    WdLogGlobalForLineNumber = 838;
  }
  return v4;
}
