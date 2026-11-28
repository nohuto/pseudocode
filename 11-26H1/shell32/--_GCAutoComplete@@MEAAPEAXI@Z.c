/*
 * XREFs of ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1800AD340
 * Callers:
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x180047450 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ??_ECAutoComplete@@OCI@EAAPEAXI@Z @ 0x180466D90 (--_ECAutoComplete@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800AD37C (--1CAutoComplete@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAutoComplete *__fastcall CAutoComplete::`scalar deleting destructor'(CAutoComplete *this, char a2)
{
  CAutoComplete::~CAutoComplete(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x608);
  return this;
}
