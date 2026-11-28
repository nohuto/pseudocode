/*
 * XREFs of ??_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z @ 0x180381C34
 * Callers:
 *     ??_ECByValueConfirmationInterrupt@@WCI@EAAPEAXI@Z @ 0x180381B10 (--_ECByValueConfirmationInterrupt@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CByValueConfirmationInterrupt@@UEAA@XZ @ 0x1803817C0 (--1CByValueConfirmationInterrupt@@UEAA@XZ.c)
 */

void **__fastcall CByValueConfirmationInterrupt::`scalar deleting destructor'(void **this, char a2)
{
  CByValueConfirmationInterrupt::~CByValueConfirmationInterrupt(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
