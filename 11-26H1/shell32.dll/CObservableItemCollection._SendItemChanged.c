/*
 * XREFs of ?_SendItemChanged@CObservableItemCollection@@AEAAXI@Z
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z
 * Callees:
 *     ??$_InternalSetAtIndex@$$QEAVWeakRef@WRL@Microsoft@@@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAX_K$$QEAVWeakRef@WRL@Microsoft@@@Z
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

void __fastcall CObservableItemCollection::_SendItemChanged(CObservableItemCollection *this, unsigned int a2)
{
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  v3 = 0LL;
  if ( (unsigned __int64)a2 < *((_QWORD *)this + 36) )
  {
    CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_InternalSetAtIndex<Microsoft::WRL::WeakRef &&>(
      (__int64 *)this + 35,
      a2,
      &v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  v5 = 0LL;
  LODWORD(v3) = 3;
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
              &v5,
              &v3,
              (int *)&v4) >= 0 )
  {
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
      (__int64)this + 192,
      (__int64)this,
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
}
