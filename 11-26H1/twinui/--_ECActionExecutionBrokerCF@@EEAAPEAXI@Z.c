/*
 * XREFs of ??_ECActionExecutionBrokerCF@@EEAAPEAXI@Z @ 0x18011A0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x180119D18 (--1CActionExecutionBrokerCF@@EEAA@XZ.c)
 */

CActionExecutionBrokerCF *__fastcall CActionExecutionBrokerCF::`vector deleting destructor'(
        CActionExecutionBrokerCF *this,
        char a2)
{
  CActionExecutionBrokerCF::~CActionExecutionBrokerCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
