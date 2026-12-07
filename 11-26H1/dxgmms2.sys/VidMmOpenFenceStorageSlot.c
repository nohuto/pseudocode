/*
 * XREFs of VidMmOpenFenceStorageSlot
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidMmOpenFenceStorageSlot(__int64 *a1, __int64 a2, char a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8

  v4 = *a1;
  if ( v4 )
  {
    if ( a3 )
    {
      a2 = *(_QWORD *)(*(_QWORD *)a2 + 40520LL);
    }
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 8LL))(v4, a2, a1);
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2710;
    DxgkLogInternalTriageEvent(
      v5,
      0x40000LL,
      v6,
      (__int64)L"Cannot open NULL fence storage page",
      2710LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
