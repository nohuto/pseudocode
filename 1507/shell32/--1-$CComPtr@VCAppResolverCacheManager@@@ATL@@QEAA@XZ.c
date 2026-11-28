/*
 * XREFs of ??1?$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ @ 0x180138624
 * Callers:
 *     ?InternalResumeRT@CRegistryPackageChangeListenerTask@@UEAAJXZ @ 0x180105F20 (-InternalResumeRT@CRegistryPackageChangeListenerTask@@UEAAJXZ.c)
 *     ?_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z @ 0x18013A050 (-_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805A2090 (-Run@-$CTaskWrapper@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D8F10 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microso.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::CComPtr<CAppResolverCacheManager>::~CComPtr<CAppResolverCacheManager>(
        CAppResolverCacheManager **a1,
        volatile int *a2)
{
  __int64 (__fastcall *v2)(CAppResolverCacheManager *, volatile int *); // rdi
  __int64 result; // rax

  if ( *a1 )
  {
    v2 = *(__int64 (__fastcall **)(CAppResolverCacheManager *, volatile int *))(*(_QWORD *)*a1 + 16LL);
    if ( v2 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               *a1,
               a2);
    else
      return ((__int64 (__fastcall *)(CAppResolverCacheManager *))v2)(*a1);
  }
  return result;
}
