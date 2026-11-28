/*
 * XREFs of ??_GCGridGroupInvokeProvider@@UEAAPEAXI@Z @ 0x1803042C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@VCGridGroupInvokeProxy@@@@UEAA@XZ @ 0x180304124 (--1-$BasePatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@VCGridGroupInvokeProxy.c)
 */

CGridGroupInvokeProvider *__fastcall CGridGroupInvokeProvider::`scalar deleting destructor'(
        CGridGroupInvokeProvider *this,
        char a2)
{
  BasePatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0,CGridGroupInvokeProxy>::~BasePatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0,CGridGroupInvokeProxy>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
