/*
 * XREFs of MiAweControlArea
 * Callers:
 *     MiDeletePageFileSectionNodes
 *     MiDereferenceFailedControlArea
 *     MiInitializeDataMapParameters
 *     MiReferenceAweHandle
 *     MiReleaseControlAreaCharges
 *     MmGetSectionInformation
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiAweControlArea(__int64 a1)
{
  return !*(_QWORD *)(a1 + 64) && (*(_DWORD *)(a1 + 56) & 0x400) == 0 && (*(_DWORD *)(a1 + 92) & 0x20000) != 0;
}
