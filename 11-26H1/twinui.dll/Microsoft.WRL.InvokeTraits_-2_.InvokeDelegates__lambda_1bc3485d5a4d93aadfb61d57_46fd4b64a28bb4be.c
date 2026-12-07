/*
 * XREFs of ??$InvokeDelegates@V_lambda_1bc3485d5a4d93aadfb61d57cb3d671f_@@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_1bc3485d5a4d93aadfb61d57cb3d671f_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 * Callers:
 *     ?Invoke@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RemoveDelegate@?$EventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@IEAAJPEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_1bc3485d5a4d93aadfb61d57cb3d671f_,IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>(
        _QWORD *a1,
        volatile signed __int32 *a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v3; // ebp
  unsigned int v5; // esi
  volatile signed __int32 *v7; // rbx
  __int64 v8; // r15
  struct IUnknown **i; // r14
  int v10; // eax
  int MatchingRestrictedErrorInfo; // edi
  volatile signed __int32 *v13; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v13 = 0LL;
  v5 = 0;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v13, a2);
  v7 = v13;
  v8 = *((_QWORD *)v13 + 4);
  for ( i = (struct IUnknown **)*((_QWORD *)v13 + 2); i != *((struct IUnknown ***)v7 + 3); ++i )
  {
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))(*i)->lpVtbl[1].QueryInterface)(*i, *a1);
    v5 = v10;
    if ( v10 == -2147417848 || v10 == -2147023174 || v10 == -1996357631 || v10 == -2147418105 || v10 == -2147418094 )
    {
      RoTransformError((unsigned int)v10, 0LL, 0LL);
      Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::InvokeModeOptions<-2>>::RemoveDelegate(
        a3,
        *i);
    }
    else
    {
      if ( v10 >= 0 )
      {
        goto LABEL_12;
      }
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v5, (__int64)&v13);
        if ( MatchingRestrictedErrorInfo >= 0 )
        {
          MatchingRestrictedErrorInfo = RoReportFailedDelegate((__int64)*i, (__int64)v13);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
        if ( MatchingRestrictedErrorInfo < 0 )
        {
          v3 = v5;
        }
        v5 = v3;
        break;
      }
      RoTransformError(v5, 0LL, 0LL);
    }
    v5 = 0;
LABEL_12:
    v8 += 8LL;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7);
  return v5;
}
