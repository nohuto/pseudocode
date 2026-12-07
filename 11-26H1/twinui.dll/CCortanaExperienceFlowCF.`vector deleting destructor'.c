/*
 * XREFs of ??_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCortanaExperienceFlowCF *__fastcall CCortanaExperienceFlowCF::`vector deleting destructor'(
        CCortanaExperienceFlowCF *this,
        char a2)
{
  CCortanaExperienceFlowCF::~CCortanaExperienceFlowCF(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
