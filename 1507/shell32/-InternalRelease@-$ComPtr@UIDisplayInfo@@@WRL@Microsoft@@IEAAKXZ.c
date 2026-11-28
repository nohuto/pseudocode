/*
 * XREFs of ?InternalRelease@?$ComPtr@UIDisplayInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180144B40
 * Callers:
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180138A14 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIProfileNotify@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180131280 (-Release@-$RuntimeClass@U-$InterfaceList@UIProfileNotify@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDisplayInfo>::InternalRelease(JumpListProvider **a1, volatile int *a2)
{
  JumpListProvider *v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(JumpListProvider *, volatile int *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(JumpListProvider *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProfileNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProfileNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(JumpListProvider *))v4)(v2);
  }
  return result;
}
