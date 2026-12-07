/*
 * XREFs of ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 * Callers:
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?ScanLookAsideList_Allocate@@YAPEAXXZ
 *     ?Win32AllocateFromPagedLookasideListImpl@@YAPEAXPEAX@Z
 * Callees:
 *     <none>
 */

PVOID __fastcall NSInstrumentation::PlatformAllocateFromPagedLookasideList(_PAGED_LOOKASIDE_LIST *this, void *a2)
{
  return ExAllocateFromPagedLookasideList(this);
}
