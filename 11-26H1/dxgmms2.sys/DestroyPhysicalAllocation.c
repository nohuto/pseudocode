/*
 * XREFs of DestroyPhysicalAllocation
 * Callers:
 *     ?DestroyPhysicalAllocation@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall DestroyPhysicalAllocation(_QWORD *a1)
{
  __int64 v2; // rax

  if ( g_IsInternalReleaseOrDbg )
  {
    v2 = WdLogNewEntry5_WdTrace(a1);
    *(_QWORD *)(v2 + 24) = a1;
    *(_QWORD *)(v2 + 32) = *a1;
    WdLogGlobalForLineNumber = 1122;
  }
  if ( a1 )
  {
    operator delete(a1);
  }
}
