/*
 * XREFs of ??$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienceManager@@PEAVWeakRef@01@@Z
 * Callers:
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::AsWeak<HostedApplicationExperienceManager>(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ebx
  void (*v6)(void); // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  _QWORD *v11; // [rsp+60h] [rbp+30h] BYREF
  _QWORD *v12; // [rsp+68h] [rbp+38h] BYREF

  v12 = 0LL;
  v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>(
         a1,
         (__int64)&GUID_00000038_0000_0000_c000_000000000046,
         &v12,
         a4);
  if ( v5 < 0 )
  {
    if ( !v12 )
    {
      return (unsigned int)v5;
    }
    v6 = *(void (**)(void))(*v12 + 16LL);
LABEL_4:
    v6();
    return (unsigned int)v5;
  }
  v11 = 0LL;
  v8 = v12;
  v5 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD **))(*v12 + 24LL))(v12, &v11);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    if ( !v8 )
    {
      return (unsigned int)v5;
    }
    v6 = *(void (**)(void))(*v8 + 16LL);
    goto LABEL_4;
  }
  v9 = v11;
  v12 = v11;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
  v12 = 0LL;
  v10 = *a2;
  *a2 = (__int64)v9;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  if ( v8 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  }
  return 0LL;
}
