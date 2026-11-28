/*
 * XREFs of ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z @ 0x18019EA20
 * Callers:
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18019E950 (-Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18039FBE0 (-CreateInstance@-$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V-$StandardCreator@VHWNDFloat.c)
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803AE170 (--$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HWNDFloat::Initialize(
        tagRECT *this,
        LONG a2,
        int a3,
        struct DirectUI::Element *a4,
        unsigned int *a5)
{
  int v8; // edi

  v8 = DirectUI::Element::Initialize((DirectUI::Element *)this, 0, a4, a5);
  if ( v8 >= 0 )
  {
    DirectUI::Element::SetActive((DirectUI::Element *)this, a3);
    this[18].bottom = a2;
    LOBYTE(this[12].right) = 1;
    *(_QWORD *)&this[13].right = 0LL;
    *(_QWORD *)&this[13].left = 0LL;
    *(_QWORD *)&this[14].right = 0LL;
    *(_QWORD *)&this[14].left = 0LL;
    SetRectEmpty(this + 15);
    *(_QWORD *)&this[17].left = 0LL;
    this[17].right = 0;
    this[18].right = 0;
    *(_QWORD *)&this[18].left = 0LL;
    *(_QWORD *)&this[19].right = 0LL;
  }
  return (unsigned int)v8;
}
