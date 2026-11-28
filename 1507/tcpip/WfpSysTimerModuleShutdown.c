/*
 * XREFs of WfpSysTimerModuleShutdown @ 0x1C0154740
 * Callers:
 *     WfpCleanupTimerManager @ 0x1C0154458 (WfpCleanupTimerManager.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpSysTimerModuleShutdown(__int64 a1)
{
  bool v1; // zf
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 132) == 0;
  *(_DWORD *)(a1 + 136) = 1;
  if ( !v1 )
  {
    do
    {
      Interval.QuadPart = 4294966296LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    while ( *(_DWORD *)(a1 + 132) );
  }
  while ( *(_DWORD *)(a1 + 128) )
  {
    Interval.QuadPart = 4294966296LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)a1);
}
