/*
 * XREFs of CLockScreenApplicationManager_CreateInstance @ 0x18002B500
 * Callers:
 *     ?_GetLockscreenRegisteredApps@CPackageInformation@@AEAAXXZ @ 0x18002858C (-_GetLockscreenRegisteredApps@CPackageInformation@@AEAAXXZ.c)
 *     ?_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z @ 0x180028730 (-_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002B090 (-Release@-$RuntimeClass@U-$InterfaceList@VCLockScreenApplicationManagerBase@@VNil@Details@WRL@Mi.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCLockScreenApplicationManagerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002B140 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCLockScreenApplicationManagerBase@@VNil@Details.c)
 *     ??$Make@VCLockScreenApplicationManagerBaseImplementation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenApplicationManagerBaseImplementation@@@12@XZ @ 0x18002B474 (--$Make@VCLockScreenApplicationManagerBaseImplementation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManager_CreateInstance(
        CLockScreenApplicationManagerBaseImplementation *a1,
        _QWORD *a2)
{
  unsigned int v3; // esi
  CLockScreenApplicationManagerBaseImplementation *v4; // rbx
  __int64 (__fastcall *v5)(char *, const GUID *, _QWORD *); // rdi
  unsigned int Interface; // eax
  volatile int *v7; // rdx
  __int64 (__fastcall *v8)(CLockScreenApplicationManagerBaseImplementation *, volatile int *); // rdi
  CLockScreenApplicationManagerBaseImplementation *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = a1;
  *a2 = 0LL;
  v3 = -2147024882;
  Microsoft::WRL::Details::Make<CLockScreenApplicationManagerBaseImplementation>(&v10);
  v4 = v10;
  if ( v10 )
  {
    v5 = **(__int64 (__fastcall ***)(char *, const GUID *, _QWORD *))v10;
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (char *)v10,
                    &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
                    a2);
    else
      Interface = v5((char *)v10, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, a2);
    v3 = Interface;
    v8 = *(__int64 (__fastcall **)(CLockScreenApplicationManagerBaseImplementation *, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v4,
        v7);
    else
      ((void (__fastcall *)(CLockScreenApplicationManagerBaseImplementation *))v8)(v4);
  }
  return v3;
}
