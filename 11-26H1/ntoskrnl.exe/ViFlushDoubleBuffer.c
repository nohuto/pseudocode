/*
 * XREFs of ViFlushDoubleBuffer
 * Callers:
 *     VfFlushAdapterBuffers
 *     VfPutScatterGatherList
 * Callees:
 *     MmMapLockedPages
 *     VfReportIssueWithOptions
 *     VfUtilDbgPrint
 *     ViCopyBackModifiedBuffer
 *     ViFindMappedRegisterInFile
 *     ViFreeMapRegistersToFile
 *     ViGetMdlBufferSa
 *     ViHalPreprocessOptions
 */

__int64 __fastcall ViFlushDoubleBuffer(_QWORD *a1, ULONG_PTR a2, ULONG_PTR a3, unsigned int a4, char a5)
{
  ULONG_PTR v5; // rdi
  ULONG_PTR v6; // rbx
  __int64 MdlBufferSa; // rax
  ULONG_PTR v10; // rbp
  ULONG_PTR v12; // r14
  __int64 v13; // rcx
  char *v14; // r12
  __int64 v15; // rax
  unsigned int v16; // r15d
  __int64 v17; // rcx
  unsigned int v18[22]; // [rsp+30h] [rbp-58h] BYREF

  v5 = a2;
  v6 = a4;
  v18[0] = 0;
  MdlBufferSa = ViGetMdlBufferSa(a2, a3);
  v10 = MdlBufferSa;
  if ( !MdlBufferSa )
  {
    return 0LL;
  }
  if ( !ViFindMappedRegisterInFile((__int64)a1, MdlBufferSa, v18) )
  {
    ViHalPreprocessOptions(
      byte_140E0EBA4,
      "Cannot flush buffers that aren't mapped (Addr %p).",
      22LL,
      v10,
      (__int64)a1,
      0LL);
    VfReportIssueWithOptions(0xE6u, 0x16uLL, v10, (ULONG_PTR)a1, 0LL, byte_140E0EBA4);
    return 0LL;
  }
  v12 = (v18[0] << 12) | v10 & 0xFFF;
  v13 = a1[7];
  v14 = (char *)(v12 + a1[8]);
  if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
  {
    v15 = *(_QWORD *)(v13 + 24);
  }
  else
  {
    LODWORD(v15) = (unsigned int)MmMapLockedPages((PMDL)v13, 0);
  }
  v16 = v15 + *(_DWORD *)(a1[7] + 40LL) - (_DWORD)v14;
  if ( (unsigned int)v6 > v16 )
  {
    ViHalPreprocessOptions(
      byte_140E0EBA0,
      "FLUSH: Can only flush %x bytes to end of map register file (%x attempted)",
      0x10000000LL,
      1LL,
      v16,
      v6);
    VfReportIssueWithOptions(0xE6u, 0LL, 1uLL, v16, v6, byte_140E0EBA0);
    v5 = a2;
    LODWORD(v6) = v16;
  }
  if ( !a5 )
  {
    v17 = a1[9];
    if ( v17 )
    {
      ViCopyBackModifiedBuffer(v5, a3, v14, (char *)(v17 + v12), (unsigned int)v6);
    }
  }
  if ( !(unsigned int)ViFreeMapRegistersToFile((__int64)a1, v10, v6) )
  {
    VfUtilDbgPrint("Flushing too many map registers\n");
  }
  return 1LL;
}
