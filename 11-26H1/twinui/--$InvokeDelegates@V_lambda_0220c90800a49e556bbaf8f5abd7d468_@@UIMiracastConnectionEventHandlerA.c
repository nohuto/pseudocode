/*
 * XREFs of ??$InvokeDelegates@V_lambda_0220c90800a49e556bbaf8f5abd7d468_@@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_0220c90800a49e556bbaf8f5abd7d468_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1802FC534
 * Callers:
 *     ??$InvokeAll@$$V@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJXZ @ 0x1802FC4BC (--$InvokeAll@$$V@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeMode.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017690 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1800824A0 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?RemoveDelegate@?$EventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@IEAAJPEAUIUnknown@@@Z @ 0x180182E04 (-RemoveDelegate@-$EventSource@U-$VectorChangedEventHandler@PEAUIContactActionControlItem@Interna.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_0220c90800a49e556bbaf8f5abd7d468_,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>(
        __int64 a1,
        volatile signed __int32 *a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v3; // esi
  unsigned int v4; // edi
  volatile signed __int32 *v6; // rbx
  __int64 v7; // r15
  struct IUnknown **i; // r14
  int v9; // eax
  int MatchingRestrictedErrorInfo; // ebp
  volatile signed __int32 *v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v4 = 0;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v12, a2);
  v6 = v12;
  v7 = *((_QWORD *)v12 + 4);
  for ( i = (struct IUnknown **)*((_QWORD *)v12 + 2); i != *((struct IUnknown ***)v6 + 3); ++i )
  {
    v9 = ((__int64 (__fastcall *)(struct IUnknown *))(*i)->__vftable[1].QueryInterface)(*i);
    v4 = v9;
    if ( v9 == -2147417848 || v9 == -2147023174 || v9 == -1996357631 || v9 == -2147418105 || v9 == -2147418094 )
    {
      RoTransformError((unsigned int)v9, 0LL, 0LL);
      Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::InvokeModeOptions<-2>>::RemoveDelegate(
        a3,
        *i);
    }
    else
    {
      if ( v9 >= 0 )
        goto LABEL_12;
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v4, &v12);
        if ( MatchingRestrictedErrorInfo >= 0 )
          MatchingRestrictedErrorInfo = RoReportFailedDelegate(*i, v12);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        if ( MatchingRestrictedErrorInfo < 0 )
          v3 = v4;
        v4 = v3;
        break;
      }
      RoTransformError(v4, 0LL, 0LL);
    }
    v4 = 0;
LABEL_12:
    v7 += 8LL;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6);
  return v4;
}
