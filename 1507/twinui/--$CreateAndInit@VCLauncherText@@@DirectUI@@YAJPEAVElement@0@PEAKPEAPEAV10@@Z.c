/*
 * XREFs of ??$CreateAndInit@VCLauncherText@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18012D804
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCLauncherText@@VRichText@DirectUI@@V?$StandardCreator@VCLauncherText@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180127F70 (-CreateInstance@-$ClassInfo@VCLauncherText@@VRichText@DirectUI@@V-$StandardCreator@VCLauncherTex.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CLauncherText>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::RichText **a3)
{
  DirectUI::RichText *v6; // rax
  DirectUI::RichText *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::RichText *)DirectUI::AccHAllocAndZero((DirectUI *)0x148);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::RichText::RichText(v6);
    *((_BYTE *)v7 + 320) = 0;
    *(_QWORD *)v7 = &CLauncherText::`vftable';
    v8 = DirectUI::RichText::Initialize(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
