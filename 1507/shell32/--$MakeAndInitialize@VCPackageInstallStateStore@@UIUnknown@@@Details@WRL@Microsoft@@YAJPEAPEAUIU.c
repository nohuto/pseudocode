/*
 * XREFs of ??$MakeAndInitialize@VCPackageInstallStateStore@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C0F2C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C0E90 (-CreateInstance@-$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1800AC644 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPackageInstallStateStore@@U?$InterfaceList@UIWindowsStoreInstallProgress@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C2120 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIPackageInstallStateStore@@U-$InterfaceList@UIW.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPackageInstallStateStore@@U?$InterfaceList@UIWindowsStoreInstallProgress@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C21A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPackageInstallStateStore@@U-$InterfaceList@UIWindowsS.c)
 *     ??0CPackageInstallStateStore@@QEAA@XZ @ 0x1800C2290 (--0CPackageInstallStateStore@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPackageInstallStateStore,IUnknown>(_QWORD *a1)
{
  CPackageInstallStateStore *v2; // rax
  CPackageInstallStateStore *v3; // rax
  CPackageInstallStateStore *v4; // rbx
  __int64 (__fastcall *v5)(CPackageInstallStateStore *, GUID *, _QWORD *); // rsi
  unsigned int Interface; // eax
  unsigned int v7; // edi
  __int64 (__fastcall *v8)(CPackageInstallStateStore *); // rsi
  CPackageInstallStateStore *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v2 = (CPackageInstallStateStore *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CPackageInstallStateStore::CPackageInstallStateStore(v2);
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(&v10, (__int64)v3);
    v4 = v10;
    v5 = **(__int64 (__fastcall ***)(CPackageInstallStateStore *, GUID *, _QWORD *))v10;
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPackageInstallStateStore,Microsoft::WRL::Details::InterfaceList<IWindowsStoreInstallProgress,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPackageInstallStateStore,Microsoft::WRL::Details::InterfaceList<IWindowsStoreInstallProgress,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v10,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = v5(v10, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v7 = Interface;
    v8 = *(__int64 (__fastcall **)(CPackageInstallStateStore *))(*(_QWORD *)v4 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPackageInstallStateStore,Microsoft::WRL::Details::InterfaceList<IWindowsStoreInstallProgress,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPackageInstallStateStore,Microsoft::WRL::Details::InterfaceList<IWindowsStoreInstallProgress,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v8(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
