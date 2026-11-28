/*
 * XREFs of ??$InvokeDelegates@V_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18036AEFC
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18006C8F4 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017690 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1800824A0 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?RemoveDelegate@?$EventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@IEAAJPEAUIUnknown@@@Z @ 0x180182E04 (-RemoveDelegate@-$EventSource@U-$VectorChangedEventHandler@PEAUIContactActionControlItem@Interna.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_58c2632ea7406c49eb1e76e30ea7472d_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>(
        __int64 a1,
        volatile signed __int32 *a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 **v8; // r15
  struct IUnknown **v9; // r14
  _OWORD *v10; // r12
  __int64 *v11; // rbp
  struct IUnknown *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  int MatchingRestrictedErrorInfo; // eax
  bool v16; // sf
  volatile signed __int32 *v18[2]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v19[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v5 = 0;
  v6 = 0;
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(v18, a2);
  v7 = v18[0];
  v8 = (volatile signed __int32 **)*((_QWORD *)v18[0] + 4);
  v9 = (struct IUnknown **)*((_QWORD *)v18[0] + 2);
  if ( v9 == *((struct IUnknown ***)v18[0] + 3) )
    goto LABEL_20;
  v10 = *(_OWORD **)(a1 + 8);
  v11 = *(__int64 **)a1;
  while ( 1 )
  {
    v12 = *v9;
    v13 = *v11;
    v19[0] = *v10;
    v19[1] = v10[1];
    v14 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _OWORD *))v12->__vftable[1].QueryInterface)(
            v12,
            (v13 + 112) & -(__int64)(v13 != 0),
            v19);
    v6 = v14;
    if ( v14 == -2147417848 || v14 == -2147023174 || v14 == -1996357631 || v14 == -2147418105 || v14 == -2147418094 )
    {
      RoTransformError((unsigned int)v14, 0LL, 0LL);
      Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::InvokeModeOptions<-2>>::RemoveDelegate(
        a3,
        *v9);
      goto LABEL_12;
    }
    if ( v14 < 0 )
      break;
LABEL_13:
    ++v8;
    if ( ++v9 == *((struct IUnknown ***)v7 + 3) )
      goto LABEL_20;
  }
  if ( !(unsigned int)IsErrorPropagationEnabled() )
  {
    RoTransformError(v6, 0LL, 0LL);
LABEL_12:
    v6 = 0;
    goto LABEL_13;
  }
  v18[1] = *v8;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v6, &v20);
  v16 = MatchingRestrictedErrorInfo < 0;
  if ( MatchingRestrictedErrorInfo >= 0 )
    v16 = (int)RoReportFailedDelegate(*v9, v20) < 0;
  if ( v16 )
    v5 = v6;
  v6 = v5;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
LABEL_20:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7);
  return v6;
}
