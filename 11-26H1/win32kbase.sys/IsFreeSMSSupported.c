/*
 * XREFs of IsFreeSMSSupported
 * Callers:
 *     ?_AddWin32TriageDataToDump@@YAJPEAUtagWIN32_TRIAGE_DATA@@@Z
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IsFreeSMSSupported(__int64 a1)
{
  __int64 (*v1)(void); // rax

  v1 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 160LL);
  if ( v1 )
  {
    return v1();
  }
  else
  {
    return 3221225659LL;
  }
}
