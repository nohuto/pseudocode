/*
 * XREFs of ??0CGridTileElementInvokeProvider@@QEAA@XZ @ 0x180356988
 * Callers:
 *     ?Create@?$PatternProvider@VCGridTileElementInvokeProvider@@UIInvokeProvider@@$0A@@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1803570F0 (-Create@-$PatternProvider@VCGridTileElementInvokeProvider@@UIInvokeProvider@@$0A@@DirectUI@@SAJP.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CGridTileElementInvokeProvider *__fastcall CGridTileElementInvokeProvider::CGridTileElementInvokeProvider(
        CGridTileElementInvokeProvider *this)
{
  DirectUI::RefcountBase::RefcountBase(this);
  DirectUI::IProvider::IProvider((CGridTileElementInvokeProvider *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &BasePatternProvider<CGridTileElementInvokeProvider,IInvokeProvider,0,CGridTileElementInvokeProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridTileElementInvokeProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &BasePatternProvider<CSummaryGridTileInvokeProvider,IInvokeProvider,0,CSummaryGridTileInvokeProxy>::`vftable';
  DllAddRef();
  *(_QWORD *)this = &BasePatternProvider<CGridTileElementInvokeProvider,IInvokeProvider,0,CGridTileElementInvokeProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridTileElementInvokeProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &CSummaryGridTileInvokeProvider::`vftable';
  return this;
}
