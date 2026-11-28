/*
 * XREFs of CHomeOperationSink_CreateInstance @ 0x18002D4F0
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D4DB0 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileOperationProgressSink@@U?$InterfaceList@UIFileOperationProgressSinkPriv@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002D580 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileOperationProgressSink@@U-$InterfaceList@UIFileOpe.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIFileOperationProgressSink@@U?$InterfaceList@UIFileOperationProgressSinkPriv@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIFileOperationProgressSink@@U?$InterfaceList@UIFileOperationProgressSinkPriv@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18002D63C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIFileOperationProgressSink@@U-$InterfaceList@UIFileOp.c)
 *     ??0CHomeOperationSink@@QEAA@XZ @ 0x18002D720 (--0CHomeOperationSink@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CHomeOperationSink_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CHomeOperationSink *v4; // rbx
  CHomeOperationSink *v6; // rax
  CHomeOperationSink *v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v4 = 0LL;
  v6 = (CHomeOperationSink *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v7 = CHomeOperationSink::CHomeOperationSink(v6), (v4 = v7) != 0LL) )
  {
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFileOperationProgressSink,Microsoft::WRL::Details::InterfaceList<IFileOperationProgressSinkPriv,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           v7,
           a2,
           a3);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_5;
    }
    v11 = (unsigned int)v8;
    v12 = 314LL;
  }
  else
  {
    v9 = -2147024882;
    v12 = 313LL;
    v11 = 2147942414LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)v11,
    v13);
LABEL_5:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFileOperationProgressSink,Microsoft::WRL::Details::InterfaceList<IFileOperationProgressSinkPriv,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  return v9;
}
