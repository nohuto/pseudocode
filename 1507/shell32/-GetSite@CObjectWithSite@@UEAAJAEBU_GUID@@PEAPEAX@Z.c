/*
 * XREFs of ?GetSite@CObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C1A20
 * Callers:
 *     ?GetClientSite@CDefViewPersistHistory@@UEAAJPEAPEAUIOleClientSite@@@Z @ 0x1803902F0 (-GetClientSite@CDefViewPersistHistory@@UEAAJPEAPEAUIOleClientSite@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002B5A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?QueryInterface@CSafeServiceSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C1B70 (-QueryInterface@CSafeServiceSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CObjectWithSite::GetSite(CObjectWithSite *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(CSafeServiceSite *__hidden, const struct _GUID *, void **); // rbx
  __int64 (__fastcall *v4)(CSafeServiceSite *__hidden, const struct _GUID *, void **); // rdi

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(CSafeServiceSite *__hidden, const struct _GUID *, void **))*((_QWORD *)this + 1);
  if ( !v3 )
    return 2147500037LL;
  v4 = **v3;
  if ( v4 == CSafeServiceSite::QueryInterface )
    return CSafeServiceSite::QueryInterface(*((CSafeServiceSite **)this + 1), a2, a3);
  if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             *((_QWORD *)this + 1),
             a2,
             a3);
  return v4(*((CSafeServiceSite **)this + 1), a2, a3);
}
