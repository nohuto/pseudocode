/*
 * XREFs of _PassThroughDropTarget::Drop_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@wil@@QEAA@XZ
 */

__int64 __fastcall PassThroughDropTarget::Drop_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::unique_com_call<IObjectWithSite,void (IObjectWithSite *),&void wil::details::SetSiteNull(IObjectWithSite *)>::~unique_com_call<IObjectWithSite,void (IObjectWithSite *),&void wil::details::SetSiteNull(IObjectWithSite *)>((wil::details **)(a2 + 48));
}
