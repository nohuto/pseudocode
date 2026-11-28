/*
 * XREFs of ??$CreateAndInit@VCFileReveal@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180369278
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCFileReveal@@VElement@DirectUI@@V?$StandardCreator@VCFileReveal@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180369810 (-CreateInstance@-$ClassInfo@VCFileReveal@@VElement@DirectUI@@V-$StandardCreator@VCFileReveal@@@3.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x18010B8C0 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x18010B944 (--0-$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CFileReveal,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rdi
  int v9; // ebx

  *a4 = 0LL;
  v7 = (DirectUI::Element *)DirectUI::AccHAllocAndZero((DirectUI *)0xD8);
  v8 = v7;
  if ( v7 )
  {
    CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>((__int64)v7);
    *(_QWORD *)v8 = &CFileReveal::`vftable';
    v9 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)v8);
    if ( v9 >= 0 )
      v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
