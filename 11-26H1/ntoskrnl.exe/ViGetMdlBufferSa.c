/*
 * XREFs of ViGetMdlBufferSa
 * Callers:
 *     ViCopyBackModifiedBuffer
 *     ViFlushDoubleBuffer
 *     ViSwap
 * Callees:
 *     MmMapLockedPagesSpecifyCache
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

__int64 __fastcall ViGetMdlBufferSa(ULONG_PTR a1, ULONG_PTR a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  PVOID v6; // rcx

  v4 = *(_QWORD *)(a1 + 32);
  v5 = *(unsigned int *)(a1 + 44);
  if ( a2 < v4 + v5 || a2 >= v5 + v4 + (unsigned __int64)*(unsigned int *)(a1 + 40) )
  {
    ViHalPreprocessOptions(byte_140E0EB80, "Virtual address %p out of bounds of MDL %p", 27LL, a2, a1, 0LL);
    VfReportIssueWithOptions(0xE6u, 0x1BuLL, a2, a1, 0LL, byte_140E0EB80);
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 10) & 5) != 0 )
    {
      v6 = *(PVOID *)(a1 + 24);
    }
    else
    {
      v6 = MmMapLockedPagesSpecifyCache((PMDL)a1, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( v6 )
    {
      return (__int64)v6 + a2 - *(_QWORD *)(a1 + 32) - *(unsigned int *)(a1 + 44);
    }
    ViHalPreprocessOptions(&dword_140E0EB78, "Dma MDL %p not mapped in system VA.", 34LL, a1, 0LL, 0LL);
    VfReportIssueWithOptions(0xE6u, 0x22uLL, a1, 0LL, 0LL, &dword_140E0EB78);
  }
  return 0LL;
}
