/*
 * XREFs of ??0CCommandButtonPlaceholder@@QEAA@XZ @ 0x1802EF1D0
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCCommandButtonPlaceholder@@VElement@DirectUI@@V?$StandardCreator@VCCommandButtonPlaceholder@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802EF360 (-CreateInstance@-$ClassInfo@VCCommandButtonPlaceholder@@VElement@DirectUI@@V-$StandardCreator@VC.c)
 * Callees:
 *     <none>
 */

CCommandButtonPlaceholder *__fastcall CCommandButtonPlaceholder::CCommandButtonPlaceholder(
        CCommandButtonPlaceholder *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CCommandButtonPlaceholder::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CCommandButtonPlaceholder::`vftable'{for `ICommandButton'};
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  return this;
}
