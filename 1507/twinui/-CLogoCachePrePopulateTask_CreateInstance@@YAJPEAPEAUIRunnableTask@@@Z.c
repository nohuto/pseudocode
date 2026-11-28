/*
 * XREFs of ?CLogoCachePrePopulateTask_CreateInstance@@YAJPEAPEAUIRunnableTask@@@Z @ 0x18012FE44
 * Callers:
 *     ?ScheduleLogoPreCache@CTileDataQueue@@UEAAJXZ @ 0x18012FDB0 (-ScheduleLogoPreCache@CTileDataQueue@@UEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRunnableTask@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180103D20 (-Release@-$RuntimeClass@U-$InterfaceList@UIRunnableTask@@U-$InterfaceList@VFtmBase@WRL@Microsoft.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIRunnableTask@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103DD0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIRunnableTask@@U-$InterfaceList@VFtmBase@WRL@Mi.c)
 *     ??$Make@VCLogoCachePrePopulateTask@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLogoCachePrePopulateTask@@@12@XZ @ 0x18012FED8 (--$Make@VCLogoCachePrePopulateTask@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLogoCachePrePopulate.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLogoCachePrePopulateTask_CreateInstance(struct IRunnableTask **a1)
{
  CLogoLoadTask *v2; // rbx
  __int64 (__fastcall *v3)(__int64, const GUID *, struct IRunnableTask **); // rsi
  unsigned int Interface; // eax
  volatile int *v5; // rdx
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(CLogoLoadTask *, volatile int *); // rsi
  CLogoLoadTask *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  Microsoft::WRL::Details::Make<CLogoCachePrePopulateTask>(&v9);
  v2 = v9;
  if ( v9 )
  {
    v3 = **(__int64 (__fastcall ***)(__int64, const GUID *, struct IRunnableTask **))v9;
    if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunnableTask,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunnableTask,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (__int64)v9,
                    &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
                    a1);
    else
      Interface = v3((__int64)v9, &GUID_85788d00_6807_11d0_b810_00c04fd706ec, a1);
    v6 = Interface;
    v7 = *(__int64 (__fastcall **)(CLogoLoadTask *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunnableTask,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunnableTask,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v2,
        v5);
    else
      ((void (__fastcall *)(CLogoLoadTask *))v7)(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
