/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BFBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCPackageInstallStateStoreEnum@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800BFC7C (--$MakeAndInitialize@VCPackageInstallStateStoreEnum@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPackageInstallStateStoreEnum@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BFD70 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIPackageInstallStateStoreEnum@@VNil@Details@WRL.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CPackageInstallStateStoreEnum,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, __int64, _QWORD *); // rdi
  int Interface; // eax
  __int64 (__fastcall ***v10)(_QWORD, __int64, _QWORD *); // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v10 = 0LL;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CPackageInstallStateStoreEnum,IUnknown>(&v10);
    if ( v6 >= 0 )
    {
      v7 = **v10;
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPackageInstallStateStoreEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPackageInstallStateStoreEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v10,
                      a3,
                      a4);
      else
        Interface = v7(v10, a3, a4);
      v6 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  }
  return (unsigned int)v6;
}
