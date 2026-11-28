/*
 * XREFs of ?Allocate@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@HH@Z @ 0x18024B110
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z @ 0x180018CA4 (--$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z.c)
 */

struct ATL::CStringData *__fastcall ATL::CAtlStringMgr::Allocate(ATL::CAtlStringMgr *this, int a2, int a3)
{
  signed int v4; // edx
  signed int v5; // ebp
  struct ATL::CStringData *result; // rax
  unsigned __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 < 0 )
    return 0LL;
  if ( 0x7FFFFFFF - a2 < 1 )
    return 0LL;
  v4 = a2 + 1;
  v5 = (v4 + 7) & 0xFFFFFFF8;
  if ( v4 > v5 )
    return 0LL;
  if ( (int)ATL::AtlMultiply<unsigned __int64>(&v7, v5, a3) < 0 )
    return 0LL;
  if ( v7 > 0xFFFFFFFFFFFFFFE7uLL )
    return 0LL;
  result = (struct ATL::CStringData *)(***((__int64 (__fastcall ****)(_QWORD, __int64))this + 1))(
                                        *((_QWORD *)this + 1),
                                        v7 + 24);
  if ( !result )
    return 0LL;
  *((_DWORD *)result + 2) = 0;
  *(_QWORD *)result = this;
  *((_DWORD *)result + 4) = 1;
  *((_DWORD *)result + 3) = v5 - 1;
  return result;
}
