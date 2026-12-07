/*
 * XREFs of MiDereferenceControlAreaBySection
 * Callers:
 *     MiApplyImageHotPatchRequest
 *     MiCreateImageOrDataSection
 *     MiDereferenceFailedControlArea
 *     MiSectionDelete
 *     MmGetImageFileSignatureInformation
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCheckControlArea
 */

void __fastcall MiDereferenceControlAreaBySection(unsigned __int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  KIRQL v4; // al

  v3 = a2;
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  --*(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 48) -= v3;
  MiCheckControlArea(a1, v4);
}
