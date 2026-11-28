/*
 * XREFs of ?SubscribeToServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C9E80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180012C70 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800ED10C (--$As@UIImmersiveMonitorManager@@@-$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180282F9C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveSessionIdleDetector@@@WRL@Microsoft@@@@YAPEAPEAXV-$C.c)
 */

__int64 __fastcall TabletModeController::SubscribeToServices(TabletModeController *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  IServiceProvider_vtbl *v8; // rbx
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  char *v12; // r15
  char *v13; // r12
  char *v14; // r12
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+38h]
  __int64 v17; // [rsp+68h] [rbp+48h] BYREF
  __int64 v18; // [rsp+70h] [rbp+50h] BYREF
  __int64 v19; // [rsp+78h] [rbp+58h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v18);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           &v17);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 95LL;
LABEL_7:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v6);
LABEL_27:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v17);
      goto LABEL_28;
    }
    v6 = Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>(
           &v17,
           (char *)this + 136);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 96LL;
      goto LABEL_7;
    }
    v19 = 0LL;
    v8 = a2->__vftable;
    v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>>(&v19);
    v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64))v8->QueryService)(
            a2,
            &IID_IImmersiveSessionIdleDetector,
            &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
            v9);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v12 = (char *)this - 32;
      if ( this == (TabletModeController *)32 )
        v13 = 0LL;
      else
        v13 = (char *)this + 88;
      v10 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v19 + 32LL))(v19, v13, (char *)this + 148);
      v5 = v10;
      if ( v10 >= 0 )
      {
        if ( this == (TabletModeController *)32 )
          v14 = 0LL;
        else
          v14 = (char *)this + 64;
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v18 + 24LL))(
                v18,
                26LL,
                v14,
                (char *)this + 132);
        v5 = v10;
        if ( v10 >= 0 )
        {
          if ( this != (TabletModeController *)32 )
            v12 = (char *)this + 80;
          v10 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v17 + 24LL))(
                  v17,
                  v12,
                  (char *)this + 144);
          v5 = v10;
          if ( v10 >= 0 )
          {
            v5 = 0;
            goto LABEL_26;
          }
          v11 = 103LL;
        }
        else
        {
          v11 = 102LL;
        }
      }
      else
      {
        v11 = 101LL;
      }
    }
    else
    {
      v11 = 99LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v10);
LABEL_26:
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v19);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x5C,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_28:
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v18);
  return v5;
}
