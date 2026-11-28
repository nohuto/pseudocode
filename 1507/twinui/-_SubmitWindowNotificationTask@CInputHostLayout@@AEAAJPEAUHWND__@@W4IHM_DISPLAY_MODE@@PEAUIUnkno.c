/*
 * XREFs of ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1800A5994
 * Callers:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1800A5A74 (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$AddTask@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@QEAAJK$$QEAV?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@AEBV_lambda_ed6e1812a8021acbace2451d9d106345_@@@Z @ 0x18009F3B4 (--$AddTask@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V-$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATI.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1800A50E0 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EF904 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewCompatiblityNotification@@U?$InterfaceList@UIOverrideScaling@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180278A30 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$In_ea_180278A30.c)
 */

__int64 __fastcall CInputHostLayout::_SubmitWindowNotificationTask(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 *v8; // rax
  volatile int *v9; // rdx
  unsigned int v10; // r8d
  __int64 *v11; // rbx
  int v12; // edi
  int v13; // eax
  __int64 *v15; // [rsp+20h] [rbp-18h] BYREF

  v8 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v8;
  if ( v8 )
  {
    *v8 = a2;
    *((_DWORD *)v8 + 2) = a3;
    v8[2] = a1;
    if ( a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IApplicationViewCompatiblityNotification,Microsoft::WRL::Details::InterfaceList<IOverrideScaling,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(a1);
    v11[3] = a4;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(v11 + 3);
  }
  else
  {
    v11 = 0LL;
  }
  v15 = v11;
  if ( v11 )
  {
    v12 = CInputHostLayout::_EnsureTaskScheduler((RTL_SRWLOCK *)a1, (unsigned int)v9, v10);
    if ( v12 >= 0 )
    {
      v13 = shell::TaskScheduler::AddTask<_lambda_ed6e1812a8021acbace2451d9d106345_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>(
              *(_QWORD *)(a1 + 168),
              (__int64)v9,
              (__int64 *)&v15);
      v11 = v15;
      v12 = v13;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v11 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)v11 + 3, v9);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(v11 + 2);
    operator delete(v11);
  }
  return (unsigned int)v12;
}
