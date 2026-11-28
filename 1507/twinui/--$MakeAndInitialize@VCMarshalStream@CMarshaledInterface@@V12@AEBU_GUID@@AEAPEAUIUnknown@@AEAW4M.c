/*
 * XREFs of ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004CA44
 * Callers:
 *     ?Initialize@CActivatedEventArgsBase@@UEAAJPEAUHSTRING__@@W4ApplicationExecutionState@Activation@ApplicationModel@Windows@@PEAUISplashScreen@456@@Z @ 0x18004C480 (-Initialize@CActivatedEventArgsBase@@UEAAJPEAUHSTRING__@@W4ApplicationExecutionState@Activation@.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@_N@Z @ 0x18004FEB4 (-_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelay.c)
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x18009FC50 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        LPSTREAM **a1,
        const IID *a2,
        IUnknown **a3,
        int *a4)
{
  LPSTREAM *v4; // rbx
  LPSTREAM *v9; // rax
  volatile int *v10; // rdx
  LPSTREAM *v11; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v12; // rsi
  int v13; // edi
  IUnknown *v14; // rbp
  DWORD CurrentThreadId; // eax
  LPSTREAM v16; // rsi
  HRESULT AgileReference; // esi
  IAgileReference *v18; // r14
  unsigned int (__fastcall *v19)(LPSTREAM *, volatile int *); // rdi
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v9 = (LPSTREAM *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v9;
  if ( v9 )
  {
    v12 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v9 + 3) = 1;
    *v9 = (LPSTREAM)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v12 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v12 + 8LL))(v12);
    v4 = v11;
    *v11 = (LPSTREAM)&CMarshaledInterface::CMarshalStream::`vftable';
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = 2;
    v11[4] = 0LL;
    *((_DWORD *)v11 + 10) = 0;
    v13 = *a4;
    v14 = *a3;
    CurrentThreadId = GetCurrentThreadId();
    *((_DWORD *)v4 + 6) = v13;
    *((_DWORD *)v4 + 10) = CurrentThreadId;
    if ( v13 == 2 )
    {
      v16 = v4[4];
      if ( v16 )
      {
        v4[4] = 0LL;
        ((void (__fastcall *)(LPSTREAM))v16->Release)(v16);
      }
      AgileReference = 0;
      if ( v14 )
      {
        ppAgileReference = 0LL;
        AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a2, v14, &ppAgileReference);
        if ( AgileReference < 0 )
        {
          v18 = ppAgileReference;
        }
        else
        {
          v18 = (IAgileReference *)v4[4];
          v4[4] = (LPSTREAM)ppAgileReference;
        }
        if ( v18 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v18->Release)(v18);
        }
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4 + 2);
      AgileReference = CoMarshalInterThreadInterfaceInStream(a2, v14, v4 + 2);
    }
    if ( AgileReference >= 0 )
    {
      ((void (__fastcall *)(LPSTREAM *))(*v4)[1].__vftable)(v4);
      AgileReference = 0;
      *a1 = v4;
    }
  }
  else
  {
    AgileReference = -2147024882;
  }
  if ( v4 )
  {
    v19 = (unsigned int (__fastcall *)(LPSTREAM *, volatile int *))(*v4)[2].__vftable;
    if ( v19 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v4,
        v10);
    else
      ((void (__fastcall *)(LPSTREAM *))v19)(v4);
  }
  return (unsigned int)AgileReference;
}
