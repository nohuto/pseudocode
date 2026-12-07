/*
 * XREFs of ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECByValueSingleConflictInterrupt@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CByValueSingleConflictInterrupt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall CByValueSingleConflictInterrupt::`scalar deleting destructor'(void **this, char a2)
{
  CByValueSingleConflictInterrupt::~CByValueSingleConflictInterrupt(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
