/*
 * XREFs of _PopInternalError
 * Callers:
 *     PopCreateDumpMdl
 *     PopSaveHiberContext
 *     PopWriteHiberPages
 *     PoSetHiberRange
 * Callees:
 *     <none>
 */

void __fastcall __noreturn PopInternalError(ULONG_PTR BugCheckParameter2)
{
  KeBugCheckEx(0xA0u, 2uLL, (unsigned int)BugCheckParameter2, 0LL, 0LL);
}
