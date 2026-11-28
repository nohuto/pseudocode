/*
 * XREFs of ??1_Locinfo@std@@QEAA@XZ @ 0x180110500
 * Callers:
 *     ?_Getcat@?$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x180117380 (-_Getcat@-$collate@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1801174BC (-_Getcat@-$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Locinfo_dtor@_Locinfo@std@@SAXPEAV12@@Z @ 0x1800110E8 (-_Locinfo_dtor@_Locinfo@std@@SAXPEAV12@@Z.c)
 *     ?_Tidy@?$_Yarn@D@std@@AEAAXXZ @ 0x18011931C (-_Tidy@-$_Yarn@D@std@@AEAAXXZ.c)
 */

void __fastcall std::_Locinfo::~_Locinfo(std::_Locinfo *this)
{
  void *v2; // rcx
  void *v3; // rcx

  std::_Locinfo::_Locinfo_dtor(this);
  std::_Yarn<char>::_Tidy((char *)this + 88);
  std::_Yarn<char>::_Tidy((char *)this + 72);
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
    free(v2);
  *((_QWORD *)this + 7) = 0LL;
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
    free(v3);
  *((_QWORD *)this + 5) = 0LL;
  std::_Yarn<char>::_Tidy((char *)this + 24);
  std::_Yarn<char>::_Tidy((char *)this + 8);
  std::_Lockit::~_Lockit(this);
}
