/*
 * XREFs of ??0CGridGroupInvokeProvider@@QEAA@XZ @ 0x180303F54
 * Callers:
 *     ?Create@?$PatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180304680 (-Create@-$PatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@@DirectUI@@SAJPEAVEle.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CGridGroupInvokeProvider *__fastcall CGridGroupInvokeProvider::CGridGroupInvokeProvider(CGridGroupInvokeProvider *this)
{
  DirectUI::RefcountBase::RefcountBase(this);
  DirectUI::IProvider::IProvider((CGridGroupInvokeProvider *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &BasePatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0,CGridGroupInvokeProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridGroupInvokeProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &BasePatternProvider<CSummaryGridTileInvokeProvider,IInvokeProvider,0,CSummaryGridTileInvokeProxy>::`vftable';
  DllAddRef();
  *(_QWORD *)this = &BasePatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0,CGridGroupInvokeProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridGroupInvokeProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &CSummaryGridTileInvokeProvider::`vftable';
  return this;
}
