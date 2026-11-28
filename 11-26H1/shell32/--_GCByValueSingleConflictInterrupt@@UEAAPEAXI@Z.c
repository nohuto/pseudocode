/*
 * XREFs of ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z @ 0x180381CAC
 * Callers:
 *     ??_ECByValueSingleConflictInterrupt@@WCI@EAAPEAXI@Z @ 0x180381B30 (--_ECByValueSingleConflictInterrupt@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CByValueSingleConflictInterrupt@@UEAA@XZ @ 0x180381820 (--1CByValueSingleConflictInterrupt@@UEAA@XZ.c)
 */

void **__fastcall CByValueSingleConflictInterrupt::`scalar deleting destructor'(void **this, char a2)
{
  CByValueSingleConflictInterrupt::~CByValueSingleConflictInterrupt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
