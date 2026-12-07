/*
 * XREFs of ??0VIDMM_POLICY@@QEAA@XZ
 * Callers:
 *     VIDMM_PROCESS_COMMITMENT_INFO::_unnamed_type__Policy_::_unnamed_type__Policy_
 * Callees:
 *     <none>
 */

VIDMM_POLICY *__fastcall VIDMM_POLICY::VIDMM_POLICY(VIDMM_POLICY *this)
{
  VIDMM_POLICY *result; // rax

  *(_DWORD *)this &= 0xFFFFFFF8;
  result = this;
  *(_QWORD *)((char *)this + 4) = 0LL;
  return result;
}
