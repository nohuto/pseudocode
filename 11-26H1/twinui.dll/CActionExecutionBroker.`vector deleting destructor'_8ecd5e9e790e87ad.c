/*
 * XREFs of ??_ECActionExecutionBroker@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECActionExecutionBroker@@WEI@EAAPEAXI@Z
 * Callees:
 *     ??1CActionExecutionBroker@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CActionExecutionBroker *__fastcall CActionExecutionBroker::`vector deleting destructor'(
        CActionExecutionBroker *this,
        char a2)
{
  CActionExecutionBroker::~CActionExecutionBroker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return this;
}
