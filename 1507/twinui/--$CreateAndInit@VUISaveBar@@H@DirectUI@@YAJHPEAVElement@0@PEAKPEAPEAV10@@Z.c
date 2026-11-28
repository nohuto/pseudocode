/*
 * XREFs of ??$CreateAndInit@VUISaveBar@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18043CD04
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VUISaveBar@@VUIInputLimitedEditBoxHost@@V?$StandardCreator@VUISaveBar@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18043CEE0 (-CreateInstance@-$ClassInfo@VUISaveBar@@VUIInputLimitedEditBoxHost@@V-$StandardCreator@VUISaveBa.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0UIInputLimitedEditBoxHost@@QEAA@XZ @ 0x18043B6E4 (--0UIInputLimitedEditBoxHost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DirectUI::CreateAndInit<UISaveBar,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  UIInputLimitedEditBoxHost *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (UIInputLimitedEditBoxHost *)DirectUI::AccHAllocAndZero((DirectUI *)0x120);
  v8 = v7;
  if ( v7 )
  {
    UIInputLimitedEditBoxHost::UIInputLimitedEditBoxHost(v7);
    *(_QWORD *)v8 = &UISaveBar::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v8 + 24) = &UIInputLimitedEditBoxHost::`vftable'{for `CSafeElementListenerCB'};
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
