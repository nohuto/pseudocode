/*
 * XREFs of ??_ECAllUpViewService@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAllUpViewService@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAllUpViewService *__fastcall CAllUpViewService::`vector deleting destructor'(CAllUpViewService *this, char a2)
{
  CAllUpViewService::~CAllUpViewService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
