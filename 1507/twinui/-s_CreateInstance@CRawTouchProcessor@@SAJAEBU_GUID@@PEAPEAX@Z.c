/*
 * XREFs of ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180005BA8
 * Callers:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1800094A4 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180005C60 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouchProcess.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180005D00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouch.c)
 *     ??0CRawTouchProcessor@@QEAA@XZ @ 0x180005E3C (--0CRawTouchProcessor@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRawTouchProcessor::s_CreateInstance(const struct _GUID *a1, void **a2)
{
  CRawTouchProcessor *v3; // rbx
  CRawTouchProcessor *v4; // rax
  CRawTouchProcessor *v5; // rax
  __int64 (__fastcall *v6)(CRawTouchProcessor *, GUID *, void **); // rdi
  unsigned int Interface; // eax
  unsigned int v8; // esi
  __int64 (__fastcall *v9)(CRawTouchProcessor *); // rdi

  *a2 = 0LL;
  v3 = 0LL;
  v4 = (CRawTouchProcessor *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CRawTouchProcessor::CRawTouchProcessor(v4), (v3 = v5) != 0LL) )
  {
    v6 = **(__int64 (__fastcall ***)(CRawTouchProcessor *, GUID *, void **))v5;
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v5,
                    &GUID_3b78ef14_8114_48fc_bc7b_c8805cdbf963,
                    a2);
    else
      Interface = v6(v5, &GUID_3b78ef14_8114_48fc_bc7b_c8805cdbf963, a2);
    v8 = Interface;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v3 )
  {
    v9 = *(__int64 (__fastcall **)(CRawTouchProcessor *))(*(_QWORD *)v3 + 16LL);
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      v9(v3);
  }
  return v8;
}
