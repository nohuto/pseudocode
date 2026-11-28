/*
 * XREFs of ?ResumeRT@CRunnableTask@@UEAAJXZ @ 0x1801CB2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CRunnableTask::ResumeRT(CRunnableTask *this)
{
  return (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 96LL))(this);
}
