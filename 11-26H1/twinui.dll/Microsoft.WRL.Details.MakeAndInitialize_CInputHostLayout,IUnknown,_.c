/*
 * XREFs of ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CInputHostLayout@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ResultFromLastError@@YAJXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInputHostLayout,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  unsigned int v3; // ebx
  CInputHostLayout *v4; // rbx
  signed int Error; // edi
  PTP_WORK ThreadpoolWork; // rax
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  CInputHostLayout *v9; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(344LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v8);
    return v3;
  }
  v9 = CInputHostLayout::CInputHostLayout((CInputHostLayout *)v2);
  v4 = v9;
  v8 = 0LL;
  Error = CImmersiveShellComponent::RegisterServiceInformation(
            (CInputHostLayout *)((char *)v9 + 72),
            (const struct _GUID *)&SID_InputHostLayout);
  if ( Error >= 0 )
  {
    ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)CInputHostLayout::_s_ProcessNotificationQueue, v4, 0LL);
    *((_QWORD *)v4 + 42) = ThreadpoolWork;
    if ( ThreadpoolWork || (Error = ResultFromLastError(), Error >= 0) )
    {
      v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>>(
             (__int64)v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((__int64 *)&v9);
      goto LABEL_7;
    }
  }
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::Release((__int64)v4);
  }
  return (unsigned int)Error;
}
