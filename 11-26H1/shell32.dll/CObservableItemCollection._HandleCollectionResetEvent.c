/*
 * XREFs of ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ
 * Callers:
 *     ?OnGetCountDone@CObservableItemCollection@@UEAAJIW4COUNT_TYPE@@J@Z
 *     ?OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z
 * Callees:
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z
 *     ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z
 *     ?_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CObservableItemCollection::_HandleCollectionResetEvent(CObservableItemCollection *this)
{
  bool v2; // bl
  int CurrentSizeAndVersion; // edi
  __int64 *v4; // rax
  int v5; // r12d
  __int64 v6; // rbx
  __int64 *v7; // rdi
  CObservableItemCollectionSink *v8; // rsi
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // r15
  int (__fastcall *v10)(_QWORD, GUID *, __int64 *); // r14
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // r15
  int (__fastcall *v12)(_QWORD, GUID *, __int64 *); // r14
  __int64 v13; // rcx
  __int64 *v15; // [rsp+40h] [rbp-69h] BYREF
  __int64 v16; // [rsp+48h] [rbp-61h] BYREF
  CObservableItemCollectionSink *v17; // [rsp+50h] [rbp-59h] BYREF
  __int64 v18; // [rsp+58h] [rbp-51h] BYREF
  __int64 v19[2]; // [rsp+60h] [rbp-49h] BYREF
  __int64 *v20; // [rsp+70h] [rbp-39h] BYREF
  CObservableItemCollectionSink *v21; // [rsp+78h] [rbp-31h] BYREF
  __int64 v22[2]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v23; // [rsp+90h] [rbp-19h] BYREF
  struct IObjectCollection *v24; // [rsp+98h] [rbp-11h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+7h] BYREF

  ++*((_DWORD *)this + 42);
  v23 = 0LL;
  v2 = 0;
  CurrentSizeAndVersion = CObservableItemCollection::_GetCurrentSizeAndVersion(
                            this,
                            (unsigned int *)&v23,
                            (unsigned int *)&v23 + 1);
  CObservableItemCollection::_SetIsLoadingCountFlag(this, CurrentSizeAndVersion == -2147483638);
  if ( CurrentSizeAndVersion < 0 )
  {
    if ( CurrentSizeAndVersion == -2147483638 )
    {
      return v2 ? 0x8000000A : 0;
    }
  }
  else if ( (_DWORD)v23 && *((_DWORD *)this + 79) )
  {
    v26 = 0LL;
    v15 = &v26;
    v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
    if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                v4) >= 0 )
    {
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      v5 = CObservableItemCollection::_CopyCacheEntriesForHandlingReset(this, &v24);
      if ( v5 >= 0 )
      {
        v6 = *((_QWORD *)this + 44);
        v18 = v6;
        if ( v6 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        }
        v7 = (__int64 *)*((_QWORD *)this + 22);
        v15 = v7;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
        v8 = (CObservableItemCollectionSink *)*((_QWORD *)this + 23);
        v17 = v8;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
        v25 = 0LL;
        v27 = 0LL;
        v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 22);
        v10 = **v9;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        if ( v10(v9, &GUID_dfd74723_75db_40b9_b7fa_f04285fdd0b5, &v25) >= 0
          || (v11 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 22),
              v12 = **v11,
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27),
              v12(v11, &GUID_898dfafb_86c3_4fbf_bede_c9976b3944a4, &v27) >= 0) )
        {
          v16 = v26;
          if ( v26 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
          }
          ProcessResetEvent(v23, HIDWORD(v23), v6, (__int64)v7, v8, (__int64)v24, (Microsoft::WRL::WeakRef *)&v16);
        }
        else
        {
          v19[0] = v23;
          v19[1] = v6;
          if ( v6 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
          }
          v20 = v7;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v20);
          v21 = v8;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v21);
          v22[0] = (__int64)v24;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v22);
          v13 = v26;
          v22[1] = v26;
          if ( v26 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
          }
          v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___(v13, (__int64)v19);
          lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_(v19);
        }
        v2 = v5 >= 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    return v2 ? 0x8000000A : 0;
  }
  CObservableItemCollection::_ClearItemCache(this, CurrentSizeAndVersion, v23, SHIDWORD(v23));
  v25 = 0LL;
  LODWORD(v26) = 0;
  LODWORD(v24) = 0;
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
              &v25,
              &v24,
              (int *)&v26) >= 0 )
  {
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
      (__int64)this + 192,
      (__int64)this,
      v25);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return v2 ? 0x8000000A : 0;
}
