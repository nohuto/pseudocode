/*
 * XREFs of ??0CTryHarderFactory@@QEAA@XZ @ 0x1802EEDB4
 * Callers:
 *     CTryHarderFactory_CreateInstance @ 0x1802F2CB0 (CTryHarderFactory_CreateInstance.c)
 * Callees:
 *     <none>
 */

CTryHarderFactory *__fastcall CTryHarderFactory::CTryHarderFactory(CTryHarderFactory *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CTryHarderFactory::`vftable';
  return this;
}
