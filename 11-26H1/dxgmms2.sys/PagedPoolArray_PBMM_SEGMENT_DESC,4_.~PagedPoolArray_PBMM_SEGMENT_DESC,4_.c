/*
 * XREFs of ??1?$PagedPoolArray@UPBMM_SEGMENT_DESC@@$03@@QEAA@XZ
 * Callers:
 *     ?VidMmReadPhysicalAdapterConfiguration@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@@Z
 *     InitializePhysicalAdapter
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall PagedPoolArray<PBMM_SEGMENT_DESC,4>::~PagedPoolArray<PBMM_SEGMENT_DESC,4>(void **a1)
{
  if ( *a1 != a1 + 1 )
  {
    operator delete(*a1);
  }
}
