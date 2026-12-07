/*
 * XREFs of ??_GCAutoplayDeviceData@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ
 * Callees:
 *     ??1CAutoplayDeviceData@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAutoplayDeviceData *__fastcall CAutoplayDeviceData::`scalar deleting destructor'(CAutoplayDeviceData *this, char a2)
{
  CAutoplayDeviceData::~CAutoplayDeviceData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x240);
  }
  return this;
}
