/*
 * XREFs of ??_ECApplicationFrameService@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplicationFrameService@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CApplicationFrameService *__fastcall CApplicationFrameService::`vector deleting destructor'(
        CApplicationFrameService *this,
        char a2)
{
  CApplicationFrameService::~CApplicationFrameService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xE8);
  }
  return this;
}
