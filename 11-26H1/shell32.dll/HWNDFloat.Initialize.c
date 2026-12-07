/*
 * XREFs of ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z
 * Callers:
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?CreateInstance@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall HWNDFloat::Initialize(
        tagRECT *this,
        LONG a2,
        unsigned int a3,
        struct DirectUI::Element *a4,
        unsigned int *a5)
{
  int v8; // edi

  v8 = DirectUI::Element::Initialize((__int64)this, 0LL, (__int64)a4, (__int64)a5);
  if ( v8 >= 0 )
  {
    DirectUI::Element::SetActive((__int64)this, a3);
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
