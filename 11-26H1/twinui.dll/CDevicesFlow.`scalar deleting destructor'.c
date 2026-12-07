/*
 * XREFs of ??_GCDevicesFlow@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECDevicesFlow@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CDevicesFlow@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDevicesFlow *__fastcall CDevicesFlow::`scalar deleting destructor'(CDevicesFlow *this, char a2)
{
  CDevicesFlow::~CDevicesFlow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x150);
  }
  return this;
}
