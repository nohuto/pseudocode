/*
 * XREFs of ??$?RG$0A@@?$default_delete@$$BY0A@G@std@@QEBAXPEAG@Z
 * Callers:
 *     ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<unsigned short [0]>::operator()<unsigned short,0>(__int64 a1, void *a2)
{
  operator delete(a2, (const struct std::nothrow_t *)a2);
}
