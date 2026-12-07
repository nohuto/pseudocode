/*
 * XREFs of ViCheckTag
 * Callers:
 *     ViCheckAdapterBuffers
 *     ViCheckPadding
 *     ViFreeMapRegistersToFile
 * Callees:
 *     memset_0
 *     RtlCompareMemory
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

void __fastcall ViCheckTag(ULONG_PTR a1, unsigned int a2, int a3, char a4)
{
  ULONG_PTR v4; // rdi
  void *v8; // rbp
  size_t v9; // rbx

  v4 = a2;
  if ( (a4 & 1) != 0 )
  {
    v8 = (void *)(a1 - 8);
    if ( RtlCompareMemory((const void *)(a1 - 8), &ViDmaVerifierTag, 8uLL) != 8 )
    {
      ViHalPreprocessOptions(
        byte_140E0EB94,
        "Area before %x byte allocation at %p has been modified.",
        268435471LL,
        1LL,
        v4,
        a1);
      VfReportIssueWithOptions(0xE6u, 0xFuLL, 1uLL, (unsigned int)v4, a1, byte_140E0EB94);
    }
    v9 = v4 + 8;
  }
  else
  {
    v9 = a2;
    v8 = (void *)a1;
  }
  if ( (a4 & 2) != 0 )
  {
    if ( RtlCompareMemory((const void *)(v4 + a1), &ViDmaVerifierTag, 8uLL) != 8 )
    {
      ViHalPreprocessOptions(
        byte_140E0EB8C,
        "Area after %x byte allocation at %p has been modified.",
        268435471LL,
        2LL,
        v4,
        a1);
      VfReportIssueWithOptions(0xE6u, 0xFuLL, 2uLL, v4, a1, byte_140E0EB8C);
    }
    v9 += 8LL;
  }
  if ( a3 )
  {
    memset_0(v8, 15, v9);
  }
}
