/*
 * XREFs of ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x18037A6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$As@UIItemEventSink@@@?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180374650 (--$As@UIItemEventSink@@@-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x180374EB8 (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x180375C10 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_180375C10.c)
 *     ?AsyncResetOperationCompleted@CObservableItemCollectionSink@@QEAAXXZ @ 0x180377C78 (-AsyncResetOperationCompleted@CObservableItemCollectionSink@@QEAAXXZ.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x18037CF1C (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 *     ?_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z @ 0x18037DA80 (-_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z.c)
 *     ?_SendItemChanged@CObservableItemCollection@@AEAAXI@Z @ 0x18037F33C (-_SendItemChanged@CObservableItemCollection@@AEAAXI@Z.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z @ 0x18037FBF8 (-_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableItemCollection::OnAsyncResetTaskComplete(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        __int64 *a5)
{
  unsigned int v6; // r15d
  CObservableItemCollection *v9; // rdi
  int v10; // r9d
  int v11; // r14d
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  unsigned int v14; // r13d
  int v15; // r15d
  unsigned int v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h]
  struct IUnknown *v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-20h]
  int v22; // [rsp+54h] [rbp-1Ch]
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF

  v6 = a3;
  v17 = a3;
  v9 = (CObservableItemCollection *)(a1 - 72);
  CObservableItemCollectionSink::AsyncResetOperationCompleted(*(CObservableItemCollectionSink **)(a1 + 112));
  if ( a4 < 0 )
  {
    if ( a4 == -2147467259 )
    {
      CObservableItemCollection::_ClearItemCache(v9, 0, a2, v6);
      v20 = 0LL;
      v17 = 0;
      LODWORD(v19) = 0;
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                  &v20,
                  &v19,
                  (int *)&v17) >= 0 )
        Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
          (RTL_SRWLOCK *)(a1 + 120),
          (__int64)v9,
          v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 252) = v6;
    v10 = *(_DWORD *)(a1 + 244);
    v11 = a2 - v10;
    if ( (int)(a2 - v10) < 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 8) + 56LL))(
        a1 + 8,
        v6,
        a2,
        v10 - a2,
        2);
    v12 = 0LL;
    if ( a5[1] )
    {
      do
      {
        v13 = *a5;
        v14 = *(_DWORD *)(*a5 + 16 * v12);
        v21 = v14;
        v22 = *(_DWORD *)(v13 + 16 * v12 + 4);
        v15 = v22;
        v18 = *(_QWORD *)(v13 + 16 * v12 + 8);
        v23 = v18;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v23);
        if ( v15 )
        {
          if ( v15 == 1 )
          {
            v19 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
            if ( (int)CObservableItemCollection::_GetCachedItemAt(v9, v14, (struct IObjectWithItem **)&v19) >= 0 )
            {
              ((void (__fastcall *)(struct IUnknown *, __int64))v19->lpVtbl[1].QueryInterface)(v19, v18);
              v20 = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IObjectWithItem>::As<IItemEventSink>(
                          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v19,
                          &v20) >= 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, 2LL, v18);
              CObservableItemCollection::_SetWindowOnItem(v9, v19);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          }
        }
        else
        {
          CObservableItemCollection::_SendItemChanged(v9, v14);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        ++v12;
      }
      while ( v12 < a5[1] );
      v6 = v17;
    }
    if ( v11 > 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 8) + 48LL))(
        a1 + 8,
        v6,
        *(unsigned int *)(a1 + 244),
        (unsigned int)v11,
        2);
  }
  return 0LL;
}
