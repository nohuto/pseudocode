/*
 * XREFs of ??$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@@Details@WRL@Microsoft@@YAJPEAPEAUIRunningShareUI@@@Z @ 0x1800ED958
 * Callers:
 *     ?CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z @ 0x1800E8600 (-CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z.c)
 * Callees:
 *     ??0CRunningShareUI@@QEAA@XZ @ 0x1800ED9F8 (--0CRunningShareUI@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIRunningShareUI@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EDB60 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIRunningShareUI@@U-$InterfaceList@VFtmBase@WRL@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRunningShareUI@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EDBE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRunningShareUI@@U-$InterfaceList@VFtmBase@WRL@Microso.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRunningShareUI,IRunningShareUI>(_QWORD *a1)
{
  CRunningShareUI *v2; // rax
  CRunningShareUI *v3; // rbx
  __int64 (__fastcall *v4)(CRunningShareUI *, GUID *, _QWORD *); // rsi
  unsigned int Interface; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(CRunningShareUI *); // rsi

  *a1 = 0LL;
  v2 = (CRunningShareUI *)operator new(0x120uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CRunningShareUI::CRunningShareUI(v2);
    v4 = **(__int64 (__fastcall ***)(CRunningShareUI *, GUID *, _QWORD *))v3;
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v3,
                    &GUID_097d8d85_afda_4360_bab5_d3b38fa9d931,
                    a1);
    else
      Interface = v4(v3, &GUID_097d8d85_afda_4360_bab5_d3b38fa9d931, a1);
    v6 = Interface;
    v7 = *(__int64 (__fastcall **)(CRunningShareUI *))(*(_QWORD *)v3 + 16LL);
    if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
