/*
 * XREFs of ??0CTryHarderFactory@@QEAA@XZ
 * Callers:
 *     CTryHarderFactory_CreateInstance
 * Callees:
 *     <none>
 */

CTryHarderFactory *__fastcall CTryHarderFactory::CTryHarderFactory(CTryHarderFactory *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CTryHarderFactory::`vftable';
  return this;
}
