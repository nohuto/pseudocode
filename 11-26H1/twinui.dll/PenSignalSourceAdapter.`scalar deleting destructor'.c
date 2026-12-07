/*
 * XREFs of ??_GPenSignalSourceAdapter@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PenSignalSourceAdapter@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

PenSignalSourceAdapter *__fastcall PenSignalSourceAdapter::`scalar deleting destructor'(
        PenSignalSourceAdapter *this,
        char a2)
{
  PenSignalSourceAdapter::~PenSignalSourceAdapter(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
