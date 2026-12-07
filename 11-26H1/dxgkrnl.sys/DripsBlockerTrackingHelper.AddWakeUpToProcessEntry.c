/*
 * XREFs of ?AddWakeUpToProcessEntry@DripsBlockerTrackingHelper@@QEAAJ_KPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@@Z
 * Callers:
 *     ?AddWakeUpCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@@Z
 * Callees:
 *     ?DoGetProcessEntry@DripsBlockerTrackingHelper@@IEAAJ_KPEBDPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@PEAI4PEA_N@Z
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 */

__int64 __fastcall DripsBlockerTrackingHelper::AddWakeUpToProcessEntry(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int ProcessEntry; // ebx
  __int64 v7; // r8
  __int64 v8; // rcx
  _BYTE v10[4]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+44h] [rbp-14h] BYREF
  _DWORD v12[4]; // [rsp+48h] [rbp-10h] BYREF

  v11 = 0;
  v12[0] = 0;
  v10[0] = 0;
  ProcessEntry = DripsBlockerTrackingHelper::DoGetProcessEntry(a1, a2, 0LL, a3, a4, &v11, v12, (__int64)v10);
  if ( ProcessEntry >= 0 && !v10[0] )
  {
    v7 = 9LL * v12[0];
    v8 = a1 + 4720LL * v11;
    ++*(_DWORD *)(v8 + 72LL * v12[0] + 168);
    if ( a4 == 2018 && *(_DWORD *)(v8 + 8 * v7 + 168) > 0x64u && !_InterlockedCompareExchange(&dword_14016AB48, 1, 0) )
    {
      DxgCreateLiveDumpWithWdLogs(0x193u, 2075LL, 0LL, 0LL, 0LL, 5u);
    }
  }
  return (unsigned int)ProcessEntry;
}
