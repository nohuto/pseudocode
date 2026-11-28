/*
 * XREFs of ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803AD4A0
 * Callers:
 *     ?OnGetCountDone@CObservableItemCollection@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1803A8FA0 (-OnGetCountDone@CObservableItemCollection@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z @ 0x1803A9320 (-OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4FC4 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6FFC (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x1803A2D44 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x1803A367C (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1803A4060 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1803A4060.c)
 *     ??$QueueTask@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_15c167a11f3860aba19b3f3e929434ef_@@@Z @ 0x1803A4730 (--$QueueTask@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     sub_1803A4B30 @ 0x1803A4B30 (sub_1803A4B30.c)
 *     sub_1803A57B8 @ 0x1803A57B8 (sub_1803A57B8.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803A9C74 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x1803AB730 (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 *     ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x1803ABA7C (-_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z.c)
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z @ 0x1803AC42C (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z.c)
 *     ?_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z @ 0x1803AE3AC (-_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z.c)
 */

__int64 __fastcall CObservableItemCollection::_HandleCollectionResetEvent(CObservableItemCollection *this)
{
  bool v2; // r12
  unsigned int v3; // ebx
  int CurrentSizeAndVersion; // edi
  __int64 *v5; // rax
  __int64 *v6; // rbx
  __int64 v7; // rdi
  CObservableItemCollectionSink *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ebx
  struct IObjectCollection *v12; // r14
  struct AgileGitPtr *v13; // rax
  int v15; // [rsp+48h] [rbp-59h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl **v16; // [rsp+50h] [rbp-51h] BYREF
  CObservableItemCollectionSink *v17; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v18[8]; // [rsp+60h] [rbp-41h] BYREF
  _BYTE v19[48]; // [rsp+68h] [rbp-39h] BYREF
  struct IObjectCollection *v20; // [rsp+98h] [rbp-9h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-1h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp+7h] BYREF
  unsigned int v23; // [rsp+ACh] [rbp+Bh] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v24; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+B8h] [rbp+17h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+1Fh] BYREF

  ++*((_DWORD *)this + 36);
  v2 = 0;
  v3 = -2147483638;
  CurrentSizeAndVersion = CObservableItemCollection::_GetCurrentSizeAndVersion(this, &v22, &v23);
  CObservableItemCollection::_SetIsLoadingCountFlag(this, CurrentSizeAndVersion == -2147483638);
  if ( CurrentSizeAndVersion >= 0 && v22 && *((_DWORD *)this + 73) )
  {
    v24 = 0LL;
    v16 = &v24;
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v16);
    if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                (Microsoft::WRL::Details::WeakReferenceImpl **)v5) >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v20);
      v15 = CObservableItemCollection::_CopyCacheEntriesForHandlingReset(this, &v20);
      if ( v15 >= 0 )
      {
        v6 = (__int64 *)*((_QWORD *)this + 41);
        v16 = (Microsoft::WRL::Details::WeakReferenceImpl **)v6;
        if ( v6 )
          (*(void (__fastcall **)(__int64 *))(*v6 + 8))(v6);
        v7 = *((_QWORD *)this + 19);
        v21 = v7;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
        v8 = (CObservableItemCollectionSink *)*((_QWORD *)this + 20);
        v17 = v8;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
        v26 = 0LL;
        v25 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v26);
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19))(
               *((_QWORD *)this + 19),
               &GUID_f7d7e387_43a0_42f0_8795_ba97ca511003,
               &v26) >= 0
          || (Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25),
              (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19))(
                *((_QWORD *)this + 19),
                &GUID_898dfafb_86c3_4fbf_bede_c9976b3944a4,
                &v25) >= 0) )
        {
          v12 = v20;
          v13 = AgileGitPtr::AgileGitPtr((AgileGitPtr *)v18, (const struct AgileGitPtr *)&v24);
          ProcessResetEvent(v22, v23, (__int64)v6, v7, v8, (__int64)v12, v13);
          v11 = v15;
        }
        else
        {
          v9 = sub_1803A4B30((__int64)v19, &v22, &v23, (__int64 *)&v16, &v21, &v17, &v20, (struct AgileGitPtr *)&v24);
          v11 = Windows::Internal::ComTaskPool::QueueTask<_lambda_15c167a11f3860aba19b3f3e929434ef_>(v10, v9);
          sub_1803A57B8((__int64)v19);
        }
        v2 = v11 >= 0;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
        v3 = -2147483638;
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v20);
    }
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v24);
  }
  else
  {
    if ( CurrentSizeAndVersion == -2147483638 )
      return 0;
    CObservableItemCollection::_ClearItemCache(this, CurrentSizeAndVersion, v22, v23);
    v21 = 0LL;
    v15 = 0;
    LODWORD(v20) = 0;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                &v21,
                (int *)&v20,
                &v15) >= 0 )
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
        (RTL_SRWLOCK *)this + 21,
        (__int64)this,
        v21);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
  }
  if ( !v2 )
    return 0;
  return v3;
}
