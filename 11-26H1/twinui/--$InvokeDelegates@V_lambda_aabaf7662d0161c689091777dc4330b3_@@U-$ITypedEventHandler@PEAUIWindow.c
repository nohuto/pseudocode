/*
 * XREFs of ??$InvokeDelegates@V_lambda_aabaf7662d0161c689091777dc4330b3_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_aabaf7662d0161c689091777dc4330b3_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18036B318
 * Callers:
 *     ??$DoInvoke@V_lambda_aabaf7662d0161c689091777dc4330b3_@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_aabaf7662d0161c689091777dc4330b3_@@@Z @ 0x180016BDC (--$DoInvoke@V_lambda_aabaf7662d0161c689091777dc4330b3_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ??$DoInvoke@V_lambda_dd17c1921db611ab3d09c1997ea689ff_@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_dd17c1921db611ab3d09c1997ea689ff_@@@Z @ 0x1800F4610 (--$DoInvoke@V_lambda_dd17c1921db611ab3d09c1997ea689ff_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017690 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1800824A0 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?RemoveDelegate@?$EventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@IEAAJPEAUIUnknown@@@Z @ 0x180182E04 (-RemoveDelegate@-$EventSource@U-$VectorChangedEventHandler@PEAUIContactActionControlItem@Interna.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_aabaf7662d0161c689091777dc4330b3_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>(
        __int64 a1,
        volatile signed __int32 *a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 **v8; // r15
  struct IUnknown **v9; // r14
  __int128 *v10; // r12
  __int64 *v11; // rbp
  struct IUnknown *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  int MatchingRestrictedErrorInfo; // eax
  bool v16; // sf
  volatile signed __int32 *v18[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v19; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-38h]
  __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  v5 = 0;
  v6 = 0;
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(v18, a2);
  v7 = v18[0];
  v8 = (volatile signed __int32 **)*((_QWORD *)v18[0] + 4);
  v9 = (struct IUnknown **)*((_QWORD *)v18[0] + 2);
  if ( v9 == *((struct IUnknown ***)v18[0] + 3) )
    goto LABEL_20;
  v10 = *(__int128 **)(a1 + 8);
  v11 = *(__int64 **)a1;
  while ( 1 )
  {
    v12 = *v9;
    v13 = *v11;
    v19 = *v10;
    v20 = *((_QWORD *)v10 + 2);
    v14 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int128 *))v12->__vftable[1].QueryInterface)(
            v12,
            (v13 + 112) & -(__int64)(v13 != 0),
            &v19);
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
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v6, &v21);
  v16 = MatchingRestrictedErrorInfo < 0;
  if ( MatchingRestrictedErrorInfo >= 0 )
    v16 = (int)RoReportFailedDelegate(*v9, v21) < 0;
  if ( v16 )
    v5 = v6;
  v6 = v5;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
LABEL_20:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7);
  return v6;
}
