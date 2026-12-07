/*
 * XREFs of ??_GCSWRListener@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECSWRListener@@W7EAAPEAXI@Z
 * Callees:
 *     ??1CSWRListener@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSWRListener *__fastcall CSWRListener::`scalar deleting destructor'(CSWRListener *this, char a2)
{
  CSWRListener::~CSWRListener(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
