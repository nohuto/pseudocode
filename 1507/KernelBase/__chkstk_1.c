/*
 * XREFs of __chkstk_1 @ 0x180079178
 * Callers:
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 *     UrlFixupW @ 0x18009C070 (UrlFixupW.c)
 *     ProcessVirtualMemory @ 0x1800BBCF0 (ProcessVirtualMemory.c)
 *     GetThreadSelectedCpuSets @ 0x1800BC990 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSets @ 0x1800BCAC0 (SetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSets @ 0x1800C0760 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x1800C0D60 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
