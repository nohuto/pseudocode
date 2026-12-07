/*
 * XREFs of DpiSendAsyncResumeAdapterRequest
 * Callers:
 *     DpiRequestDevicePowerState
 * Callees:
 *     <none>
 */

LONG __fastcall DpiSendAsyncResumeAdapterRequest(__int64 a1)
{
  _QWORD *v2; // rcx

  WdLogSingleEntry3(9LL, a1, 0LL, 0LL);
  *(_DWORD *)(a1 + 4152) = 2;
  v2 = *(_QWORD **)(a1 + 4112);
  WdLogGlobalForLineNumber = 140;
  if ( *v2 != a1 + 4104 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 4136) = v2;
  *(_QWORD *)(a1 + 4128) = a1 + 4104;
  *v2 = a1 + 4128;
  *(_QWORD *)(a1 + 4112) = a1 + 4128;
  return KeSetEvent((PRKEVENT)(a1 + 4072), 0, 0);
}
