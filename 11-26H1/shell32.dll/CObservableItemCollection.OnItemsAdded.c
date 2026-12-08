/*
 * XREFs of ?OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_InternalSetAtIndex@$$QEAVWeakRef@WRL@Microsoft@@@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAX_K$$QEAVWeakRef@WRL@Microsoft@@@Z
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     memmove_0
 *     WPP_SF_qd
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItemCollection::OnItemsAdded(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // r15d
  CObservableItemCollection *v6; // r14
  int *v7; // rdi
  __int64 *v8; // r12
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r8
  __int64 v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+38h] [rbp-60h] BYREF

  v4 = a4;
  v6 = (CObservableItemCollection *)(a1 - 80);
  *(_DWORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = a2;
  v7 = (int *)(a1 + 248);
  *(_DWORD *)(a1 + 248) = a3;
  if ( a4 )
  {
    v8 = (__int64 *)(a1 + 200);
    do
    {
      ++*(_DWORD *)(a1 + 236);
      *(_DWORD *)(a1 + 252) = v4 - 1;
      v9 = (unsigned int)a3;
      v10 = *(_QWORD *)(a1 + 208);
      if ( v10 > (unsigned int)a3 )
      {
        v15 = 0LL;
        v11 = v10 + 1;
        if ( v11 <= *(_QWORD *)(a1 + 224)
          || (int)CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
                    (__int64)v8,
                    v11) >= 0 )
        {
          v12 = *(_QWORD *)(a1 + 208);
          if ( v9 < v12 )
          {
            memmove_0((void *)(*v8 + 8 * v9 + 8), (const void *)(*v8 + 8 * v9), 8 * (v12 - v9));
          }
          *(_QWORD *)(a1 + 208) = v11;
          CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_InternalSetAtIndex<Microsoft::WRL::WeakRef &&>(
            v8,
            v9,
            &v15);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        a3 = (unsigned int)*v7;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        LODWORD(v14) = a3;
        WPP_SF_qd(WPP_GLOBAL_Control->Logger, 0x15u, a3, (__int64)v6, v14);
      }
      v16 = 0LL;
      LODWORD(v15) = 1;
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                  &v16,
                  &v15,
                  v7) >= 0 )
      {
        Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
          a1 + 112,
          (__int64)v6,
          v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      a3 = (unsigned int)(*v7 + 1);
      *v7 = a3;
      --v4;
    }
    while ( v4 );
  }
  CObservableItemCollection::_SendPropertyChangedNotification(v6, L"System_ItemCount");
  return 0LL;
}
