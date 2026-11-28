/*
 * XREFs of ??0CSummaryGridTileInvokeProvider@@QEAA@XZ @ 0x180302C68
 * Callers:
 *     ?Create@?$PatternProvider@VCSummaryGridTileInvokeProvider@@UIInvokeProvider@@$0A@@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180303410 (-Create@-$PatternProvider@VCSummaryGridTileInvokeProvider@@UIInvokeProvider@@$0A@@DirectUI@@SAJP.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CSummaryGridTileInvokeProvider *__fastcall CSummaryGridTileInvokeProvider::CSummaryGridTileInvokeProvider(
        CSummaryGridTileInvokeProvider *this)
{
  DirectUI::RefcountBase::RefcountBase(this);
  DirectUI::IProvider::IProvider((CSummaryGridTileInvokeProvider *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CSummaryGridTileInvokeProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BasePatternProvider<CSummaryGridTileInvokeProvider,IInvokeProvider,0,CSummaryGridTileInvokeProxy>::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &BasePatternProvider<CSummaryGridTileInvokeProvider,IInvokeProvider,0,CSummaryGridTileInvokeProxy>::`vftable';
  DllAddRef();
  *(_QWORD *)this = &CSummaryGridTileInvokeProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BasePatternProvider<CSummaryGridTileInvokeProvider,IInvokeProvider,0,CSummaryGridTileInvokeProxy>::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &CSummaryGridTileInvokeProvider::`vftable';
  return this;
}
