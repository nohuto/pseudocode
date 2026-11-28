/*
 * XREFs of ??$MakeAndInitialize@VCExecuteVerbOnProperty@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803BDAFC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCExecuteVerbOnProperty@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BDCB0 (-CreateInstance@-$SimpleClassFactory@VCExecuteVerbOnProperty@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIInitializeCommand@@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIInitializeCommand@@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803BD710 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIInitializeCommand@@U-$InterfaceList@VCWRLExecuteComm.c)
 *     ??0CExecuteVerbOnProperty@@QEAA@XZ @ 0x1803BDC00 (--0CExecuteVerbOnProperty@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCSyncRootCommandStateBase@@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803BE0E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCSyncRootCommandStateBase@@U-$InterfaceLi_ea_1803BE0E0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExecuteVerbOnProperty,IUnknown>(_QWORD *a1)
{
  CExecuteVerbOnProperty *v2; // rax
  CExecuteVerbOnProperty *v3; // rdi
  unsigned int v4; // ebx

  *a1 = 0LL;
  v2 = (CExecuteVerbOnProperty *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CExecuteVerbOnProperty::CExecuteVerbOnProperty(v2);
    v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInitializeCommand,Microsoft::WRL::Details::InterfaceList<CWRLExecuteCommandBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           (__int64)v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSyncRootCommandStateBase,Microsoft::WRL::Details::InterfaceList<CWRLExecuteCommandBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
