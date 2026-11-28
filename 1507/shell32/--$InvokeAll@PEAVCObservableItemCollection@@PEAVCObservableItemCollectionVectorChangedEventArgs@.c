/*
 * XREFs of ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x1803A367C
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x1803A8BA0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV-$CLocalSimpleArray@UTranslateR.c)
 *     ?OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803A95A0 (-OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803A97C0 (-OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803AD4A0 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 *     ?_SendItemChanged@CObservableItemCollection@@AEAAXI@Z @ 0x1803ADBD0 (-_SendItemChanged@CObservableItemCollection@@AEAAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AC860 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ??$InvokeDelegates@V_lambda_4357af8b0110772f24a4fa833a39f8c2_@@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4357af8b0110772f24a4fa833a39f8c2_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803A3848 (--$InvokeDelegates@V_lambda_4357af8b0110772f24a4fa833a39f8c2_@@UIBindableVectorChangedEventHandl.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803A5DE0 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // edi
  volatile int *v5; // rdx
  Windows::Internal::ComTaskPool::CThread *v7; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-18h] BYREF

  v8[0] = a2;
  v4 = 0;
  v8[1] = a3;
  v7 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 1, &SRWLock);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v7, a1);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v7 )
  {
    v4 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_4357af8b0110772f24a4fa833a39f8c2_,Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler>(
           v8,
           v7,
           a1);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v5);
  }
  return v4;
}
