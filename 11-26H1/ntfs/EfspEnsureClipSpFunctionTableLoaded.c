/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded @ 0x140252DC0
 * Callers:
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1400BD084 (EfspCreateFileLicenseHeaderAndKey.c)
 *     EfspClipSpFree @ 0x14011C4CC (EfspClipSpFree.c)
 *     EfspClipSpDecryptFek @ 0x140252BEC (EfspClipSpDecryptFek.c)
 * Callees:
 *     <none>
 */

__int64 EfspEnsureClipSpFunctionTableLoaded()
{
  __int64 result; // rax

  result = 0LL;
  if ( !g_kernelCallbacks )
    return ClipSpInitialize(0LL, &g_kernelCallbacks);
  return result;
}
