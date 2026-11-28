/*
 * XREFs of ?UnsubscribeFromServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18012B610
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x18012B5C4 (-UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::UnsubscribeFromServices(
        BroadcastDVRComponent *this,
        struct IServiceProvider *a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rax
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 32) )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *, __int64))a2->QueryService)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v11,
           -2LL) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, *((unsigned int *)this + 32));
      *((_DWORD *)this + 32) = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  }
  v4 = *((_DWORD *)this + 33);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 22) + 104LL))(*((_QWORD *)this + 22), v4);
    *((_DWORD *)this + 33) = 0;
  }
  if ( *((_DWORD *)this + 35) )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveSessionIdleDetector,
           &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
           &v11) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 40LL))(v11, *((unsigned int *)this + 35));
      *((_DWORD *)this + 35) = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  }
  BroadcastDVRComponent::UnregisterHotkeysCurrentThread((BroadcastDVRComponent *)((char *)this - 32));
  if ( !a2 )
  {
    v7 = 2147942487LL;
    v8 = 1927LL;
LABEL_18:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)v7);
    goto LABEL_7;
  }
  if ( !*((_QWORD *)this + 18) )
    goto LABEL_7;
  if ( !*((_QWORD *)this + 42) )
  {
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 42);
    v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
           a2,
           &GUID_7e197f8c_c6e8_4b59_8b5a_0b9a54b39a4e,
           &GUID_7e197f8c_c6e8_4b59_8b5a_0b9a54b39a4e,
           (char *)this + 336);
    if ( v9 < 0 )
    {
      v7 = (unsigned int)v9;
      v8 = 1932LL;
      goto LABEL_18;
    }
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 42) + 40LL))(
    *((_QWORD *)this + 42),
    *((_QWORD *)this + 18));
  *((_QWORD *)this + 18) = 0LL;
LABEL_7:
  v5 = *((_QWORD *)this + 41);
  if ( v5 )
    *(_QWORD *)(v5 + 72) = 0LL;
  return 0LL;
}
