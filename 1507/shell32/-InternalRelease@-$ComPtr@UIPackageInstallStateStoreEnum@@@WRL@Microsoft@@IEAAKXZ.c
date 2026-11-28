/*
 * XREFs of ?InternalRelease@?$ComPtr@UIPackageInstallStateStoreEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BFD1C
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 *     ?PurgeTemporaryStates@CPackageInstallStateStore@@UEAAJXZ @ 0x180105CF0 (-PurgeTemporaryStates@CPackageInstallStateStore@@UEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPackageInstallStateStoreEnum@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BFDF0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPackageInstallStateStoreEnum@@VNil@Details@WRL@Micros.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IPackageInstallStateStoreEnum>::InternalRelease(
        CPackageInstallStateStoreEnum **a1)
{
  CPackageInstallStateStoreEnum *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CPackageInstallStateStoreEnum *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CPackageInstallStateStoreEnum *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPackageInstallStateStoreEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPackageInstallStateStoreEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
