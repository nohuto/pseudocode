/*
 * XREFs of MmGetFileObjectForSection
 * Callers:
 *     DbgkCreateThread
 *     FsRtlCreateSectionForDataScan
 *     PsCanonicalizeSystemDllBackingFile
 *     PspInitializeFullProcessImageName
 *     PsReferenceProcessFilePointer
 * Callees:
 *     MiReferenceControlAreaFileWithTag
 *     MiSectionControlArea
 */

ULONG_PTR __fastcall MmGetFileObjectForSection(__int64 a1)
{
  unsigned __int64 v1; // rax

  v1 = MiSectionControlArea(a1);
  return MiReferenceControlAreaFileWithTag(v1, 0x746C6644u, 0);
}
