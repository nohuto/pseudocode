/*
 * XREFs of ?TestTask@CRunnableTask@@UEAAJXZ @ 0x1805147E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CRunnableTask::TestTask(CRunnableTask *this)
{
  return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 4) + 96LL))((char *)this - 32);
}
