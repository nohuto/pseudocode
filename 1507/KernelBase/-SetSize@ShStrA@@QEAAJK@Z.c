/*
 * XREFs of ?SetSize@ShStrA@@QEAAJK@Z @ 0x180050600
 * Callers:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180003F3C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180016330 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeA @ 0x180050310 (UrlUnescapeA.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000FA68 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18005055C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800505CC (-Reset@ShStrA@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrA::SetSize(ShStrA *this, unsigned int a2)
{
  unsigned int v2; // edi
  int v4; // esi
  char *v6; // rbx
  char *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 20);
  v4 = 0;
  while ( a2 > v2 )
    v2 *= 4;
  if ( v2 != *((_DWORD *)this + 20) )
  {
    v7 = 0LL;
    if ( is_mul_ok(v2, 1uLL) )
    {
      v4 = CTLocalAllocPolicy::Alloc(this, (v2 * (unsigned __int128)1uLL) >> 64, v2, (void **)&v7);
      if ( v4 >= 0 )
      {
        v6 = v7;
        v4 = StringCchCopyA(v7, v2, *((const char **)this + 9));
        ShStrA::Reset(this);
        *((_DWORD *)this + 20) = v2;
        *((_QWORD *)this + 9) = v6;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v4;
}
