/*
 * XREFs of ?TdrCaptureLiveKernelDumpCallback@@YAJPEAXP6AJ0PEBU_GUID@@0K@ZK_K3330@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall TdrCaptureLiveKernelDumpCallback(
        void *a1,
        __int64 (__fastcall *a2)(void *, void *, __int64, __int64),
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        _QWORD *a8)
{
  __int64 v10; // r8
  int v11; // eax

  a8[364] = a1;
  if ( (unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = a8[366];
    if ( v10 )
    {
      v11 = a2(a1, &WdDxgkProcessDebugBlobGUID, v10 + 8, 16LL);
      if ( v11 < 0 )
      {
        WdLogSingleEntry1(2LL, v11);
        WdLogGlobalForLineNumber = 1214;
      }
    }
  }
  return a2(a1, &WdDxgkSecondaryDataGUID, a8[357], *((unsigned int *)a8 + 716));
}
