/*
 * XREFs of ?OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18037B210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x180374EB8 (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x180375C10 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_180375C10.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18037C370 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x18037FACC (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 *     WPP_SF_qd @ 0x180380724 (WPP_SF_qd.c)
 */

__int64 __fastcall CObservableItemCollection::OnItemsDeleted(__int64 a1, int a2, int a3, int a4)
{
  int *v4; // r14
  int v5; // edi
  CObservableItemCollection *i; // rsi
  unsigned __int64 v8; // rdx
  int v10; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-50h] BYREF

  *(_DWORD *)(a1 + 244) = a2;
  v4 = (int *)(a1 + 248);
  *(_DWORD *)(a1 + 248) = a3;
  v5 = a4;
  for ( i = (CObservableItemCollection *)(a1 - 80); v5; --v5 )
  {
    --*(_DWORD *)(a1 + 236);
    v8 = (unsigned int)*v4;
    *(_DWORD *)(a1 + 252) = 1 - v5;
    if ( *(_QWORD *)(a1 + 208) > v8 )
      CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(a1 + 200);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL);
    v11 = 0LL;
    v10 = 2;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                &v11,
                &v10,
                v4) >= 0 )
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
        (RTL_SRWLOCK *)(a1 + 112),
        (__int64)i,
        v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  CObservableItemCollection::_SendPropertyChangedNotification(i, L"System_ItemCount");
  return 0LL;
}
