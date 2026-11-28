/*
 * XREFs of ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800F7810
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800601E8 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterNexusKey@BroadcastDVRComponent@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800BBC64 (-RegisterNexusKey@BroadcastDVRComponent@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBDF4 (-InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x1800BEDE8 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThr.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x1800F7CAC (-IsWindowsServer@@YA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::SubscribeToServices(BroadcastDVRComponent *this, struct IServiceProvider *a2)
{
  int v5; // eax
  unsigned int v6; // ebx
  char *v7; // r13
  char *v8; // r13
  volatile int *v9; // rdx
  char *v10; // r13
  int v11; // eax
  int v12; // eax
  NTSTATUS v13; // eax
  __int64 v14; // rdx
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v17; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+58h] BYREF

  v15[1] = -2LL;
  if ( IsWindowsServer() )
    return 0LL;
  v18 = 0LL;
  v15[0] = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveApplicationNotificationService,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         &v18);
  v6 = v5;
  if ( v5 < 0 )
  {
    v14 = 207LL;
  }
  else
  {
    v7 = (char *)this + 48;
    if ( this == (BroadcastDVRComponent *)32 )
      v7 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v18 + 24LL))(v18, v7, (char *)this + 128);
    v6 = v5;
    if ( v5 < 0 )
    {
      v14 = 208LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 22);
      v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
             a2,
             &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
             (char *)this + 176);
      v6 = v5;
      if ( v5 < 0 )
      {
        v14 = 211LL;
      }
      else
      {
        if ( this == (BroadcastDVRComponent *)32 )
          v8 = 0LL;
        else
          v8 = (char *)this + 56;
        v5 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 22) + 88LL))(
               *((_QWORD *)this + 22),
               v8,
               (char *)this + 132);
        v6 = v5;
        if ( v5 < 0 )
        {
          v14 = 212LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((CreationThreadDispatcher **)this + 20, v9);
          v5 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher>((CreationThreadDispatcher **)this + 20);
          v6 = v5;
          if ( v5 < 0 )
          {
            v14 = 215LL;
          }
          else
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
            v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                   a2,
                   &IID_IImmersiveWindowMessageService,
                   &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                   (char *)this + 168);
            v6 = v5;
            if ( v5 < 0 )
            {
              v14 = 217LL;
            }
            else
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
              v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
                     a2,
                     &IID_IImmersiveSessionIdleDetector,
                     &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                     &v17);
              v6 = v5;
              if ( v5 < 0 )
              {
                v14 = 220LL;
              }
              else
              {
                if ( this == (BroadcastDVRComponent *)32 )
                  v10 = 0LL;
                else
                  v10 = (char *)this + 72;
                v5 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v17 + 32LL))(
                       v17,
                       v10,
                       (char *)this + 140);
                v6 = v5;
                if ( v5 >= 0 )
                {
                  v11 = BroadcastDVRComponent::InitializeGameBarWatchDog((BroadcastDVRComponent *)((char *)this - 32));
                  if ( v11 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0xDF,
                      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                      (const char *)(unsigned int)v11);
                  v12 = BroadcastDVRComponent::RegisterNexusKey((BroadcastDVRComponent *)((char *)this - 32), a2);
                  if ( v12 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0xE0,
                      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                      (const char *)(unsigned int)v12);
                  v13 = RtlSubscribeWnfStateChangeNotification(
                          (PVOID *)this + 48,
                          WNF_SHEL_LOGON_COMPLETE,
                          0,
                          (PWNF_USER_CALLBACK)BroadcastDVRComponent::StaticShellReadyWNFCallback,
                          (char *)this - 32,
                          0LL,
                          0,
                          0);
                  if ( v13 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0xED,
                      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                      (const char *)(unsigned int)v13);
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
                  return 0LL;
                }
                v14 = 221LL;
              }
            }
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  return v6;
}
