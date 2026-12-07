/*
 * XREFs of PopDirectedDripsRefreshDisengageState
 * Callers:
 *     PopDirectedDripsWorkerRoutine
 * Callees:
 *     PopDirectedDripsDiagTraceDisengageReasonChange
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 */

void __fastcall PopDirectedDripsRefreshDisengageState(__int64 a1)
{
  int v1; // esi
  signed __int32 v3; // edi
  bool v4; // zf
  int v5; // eax
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9

  v1 = *(_DWORD *)(a1 + 148);
  _m_prefetchw((const void *)(a1 + 152));
  v3 = *(_DWORD *)(a1 + 152);
  do
  {
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 152), v3, v3);
    v4 = v3 == v5;
    v3 = v5;
  }
  while ( !v4 );
  if ( v1 != v5 )
  {
    PopDirectedDripsDiagTraceDisengageReasonChange(v1, v5);
    v4 = *(_BYTE *)(a1 + 168) == 0;
    *(_DWORD *)(a1 + 148) = v3;
    if ( !v4 )
    {
      if ( v1 )
      {
        if ( !v3 )
        {
          PopDirectedDripsSuspendDevices((signed __int32 *)a1);
        }
      }
      else
      {
        PopDirectedDripsResumeDevices((unsigned __int32 *)a1, 0LL, v6, v7);
      }
    }
  }
}
