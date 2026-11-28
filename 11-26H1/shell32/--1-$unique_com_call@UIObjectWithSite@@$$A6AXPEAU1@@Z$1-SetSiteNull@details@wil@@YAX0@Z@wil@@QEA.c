/*
 * XREFs of ??1?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@wil@@QEAA@XZ @ 0x180331EE0
 * Callers:
 *     _PassThroughDropTarget::Drop_::_1_::dtor$3 @ 0x1805D25E1 (_PassThroughDropTarget--Drop_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_com_call<IObjectWithSite,void (IObjectWithSite *),&void wil::details::SetSiteNull(IObjectWithSite *)>::~unique_com_call<IObjectWithSite,void (IObjectWithSite *),&void wil::details::SetSiteNull(IObjectWithSite *)>(
        wil::details **a1)
{
  return wil::unique_com_call<IObjectWithSite,void (IObjectWithSite *),&void wil::details::SetSiteNull(IObjectWithSite *)>::reset(
           a1,
           0LL);
}
