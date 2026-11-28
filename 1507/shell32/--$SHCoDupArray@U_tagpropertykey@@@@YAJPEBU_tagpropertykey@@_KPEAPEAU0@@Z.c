/*
 * XREFs of ??$SHCoDupArray@U_tagpropertykey@@@@YAJPEBU_tagpropertykey@@_KPEAPEAU0@@Z @ 0x180204314
 * Callers:
 *     ?UpdateAutoListInitFromTopViewDesc@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAUAUTOLISTINIT@@@Z @ 0x180206310 (-UpdateAutoListInitFromTopViewDesc@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAUAUTOLISTINIT.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall SHCoDupArray<_tagpropertykey>(void *Src, unsigned __int64 a2, void **a3)
{
  size_t v5; // rsi
  int v6; // ebx

  *a3 = 0LL;
  v5 = 20 * a2;
  if ( is_mul_ok(a2, 0x14uLL) )
  {
    v6 = CTCoAllocPolicy::Alloc(Src, 1, 20 * a2, a3);
    if ( v6 >= 0 )
      memcpy_0(*a3, Src, v5);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v6;
}
