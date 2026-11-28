/*
 * XREFs of ?InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ @ 0x1800DA580
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x18006BDA0 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x1800DA5A0 (-_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ.c)
 */

__int64 __fastcall CTaskEnumHKCR::InternalResumeRT(CTaskEnumHKCR *this)
{
  CTaskEnumHKCR::_AddFromHKCR(this);
  return 0LL;
}
