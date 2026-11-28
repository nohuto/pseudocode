/*
 * XREFs of ?_SendItemChanged@CObservableItemCollection@@AEAAXI@Z @ 0x1803ADBD0
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x1803A8BA0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV-$CLocalSimpleArray@UTranslateR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6FFC (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x1803A367C (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1803A4060 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1803A4060.c)
 */

void __fastcall CObservableItemCollection::_SendItemChanged(RTL_SRWLOCK *this, unsigned int a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v3; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl *v4; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-18h] BYREF
  __int64 v6; // [rsp+30h] [rbp-10h] BYREF

  v4 = 0LL;
  v5 = a2;
  if ( (PVOID)a2 < this[33].Ptr )
  {
    v3 = (Microsoft::WRL::Details::WeakReferenceImpl **)((char *)this[32].Ptr + 8 * a2);
    if ( v3 )
    {
      *v3 = 0LL;
      if ( v3 != &v4 )
      {
        *v3 = 0LL;
        v4 = 0LL;
      }
    }
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v4);
  v6 = 0LL;
  LODWORD(v4) = 3;
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
              &v6,
              (int *)&v4,
              (int *)&v5) >= 0 )
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
      this + 21,
      (__int64)this,
      v6);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
}
