/*
 * XREFs of ??_EInputAppViewCoodinatorHandler@@UEAAPEAXI@Z
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VInputAppViewCoodinatorHandler@@@std@@EEAAXXZ
 * Callees:
 *     ??1InputAppViewCoodinatorHandler@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

InputAppViewCoodinatorHandler *__fastcall InputAppViewCoodinatorHandler::`vector deleting destructor'(
        InputAppViewCoodinatorHandler *this,
        char a2)
{
  InputAppViewCoodinatorHandler::~InputAppViewCoodinatorHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
