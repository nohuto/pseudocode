/*
 * XREFs of ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803AC8AC
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803A73C0 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4FC4 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6FFC (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18021B9F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803A26D4 (--$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??$As@UIObjectWithItem@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A28C8 (--$As@UIObjectWithItem@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIO.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x1803A2D44 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803A6770 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?Resize@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_KAEBVWeakRef@WRL@Microsoft@@@Z @ 0x1803AAB2C (-Resize@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Micr.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803AC540 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z @ 0x1803AE444 (-_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CObservableItemCollection::_GetItem(
        CObservableItemCollection *this,
        unsigned int a2,
        unsigned int a3,
        struct IInspectable **a4)
{
  __int64 v4; // rdi
  unsigned __int64 v7; // r13
  int v9; // esi
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  struct IUnknown *v14; // rbx
  __int64 *v15; // rax
  __int64 v16; // r14
  Microsoft::WRL::Details::WeakReferenceImpl *v17; // rdi
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  __int64 v20; // [rsp+48h] [rbp-31h]
  Microsoft::WRL::Details::WeakReferenceImpl **v21; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v22[2]; // [rsp+58h] [rbp-21h] BYREF
  struct IUnknown *v23; // [rsp+60h] [rbp-19h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v24; // [rsp+68h] [rbp-11h] BYREF
  __int64 v25; // [rsp+70h] [rbp-9h] BYREF
  BOOL v26[2]; // [rsp+78h] [rbp-1h] BYREF

  v4 = *((_QWORD *)this + 19);
  v23 = 0LL;
  *(_QWORD *)v26 = 0LL;
  v7 = a3;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v26);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, BOOL *))(*(_QWORD *)v4 + 56LL))(
         v4,
         a2,
         (unsigned int)v7,
         &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
         v26);
  if ( v9 >= 0 )
  {
    v25 = 0LL;
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Storage.ObservableItem",
      0x28u,
      0x27u);
    v10 = v20;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
    v9 = Windows::Foundation::ActivateInstance<IInspectable>(v10, &v25);
    if ( v9 < 0 )
      goto LABEL_39;
    v9 = Microsoft::WRL::ComPtr<IInspectable>::As<IObjectWithItem>(&v25, (__int64 *)&v23);
    if ( v9 < 0 )
      goto LABEL_39;
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))v23->lpVtbl[1].QueryInterface)(v23, *(_QWORD *)v26);
    if ( v9 < 0 )
      goto LABEL_39;
    CObservableItemCollection::_SetWindowOnItem(this, v23);
    *(_QWORD *)v22 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v22);
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))v23->lpVtbl->QueryInterface)(
           v23,
           &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3,
           v22);
    if ( v9 >= 0 )
    {
      v11 = *((_QWORD *)this + 31);
      if ( v11 )
      {
        v21 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, Microsoft::WRL::Details::WeakReferenceImpl ***))(*(_QWORD *)v11 + 48LL))(
               v11,
               0LL,
               v25,
               &v21) >= 0
          && v21 )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, Microsoft::WRL::Details::WeakReferenceImpl **))(**(_QWORD **)v22 + 48LL))(
                 *(_QWORD *)v22,
                 0LL,
                 v21);
        }
        if ( v9 >= 0 )
        {
          v12 = *((_QWORD *)this + 31);
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
          if ( (*(int (__fastcall **)(__int64, __int64, __int64, Microsoft::WRL::Details::WeakReferenceImpl ***))(*(_QWORD *)v12 + 48LL))(
                 v12,
                 1LL,
                 v25,
                 &v21) >= 0
            && v21 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, Microsoft::WRL::Details::WeakReferenceImpl **))(**(_QWORD **)v22 + 48LL))(
                   *(_QWORD *)v22,
                   1LL,
                   v21);
          }
          if ( v9 >= 0 )
            v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v22 + 56LL))(
                   *(_QWORD *)v22,
                   *((_QWORD *)this + 31));
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
      }
      else
      {
        if ( *((_QWORD *)this + 27) )
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)v22 + 48LL))(
                 *(_QWORD *)v22,
                 0LL,
                 *((_QWORD *)this + 27));
        if ( v9 < 0 )
          goto LABEL_38;
        if ( *((_QWORD *)this + 28) )
          v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)v22 + 48LL))(
                 *(_QWORD *)v22,
                 1LL,
                 *((_QWORD *)this + 28));
      }
      if ( v9 >= 0 )
      {
        v21 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
        v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, Microsoft::WRL::Details::WeakReferenceImpl ***))v23->lpVtbl->QueryInterface)(
               v23,
               &GUID_9715007e_ea54_470a_aa65_c31cadde5c75,
               &v21);
        if ( v9 >= 0 )
        {
          v13 = *((_QWORD *)this + 30);
          if ( v13 )
          {
            v24 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v24);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64, Microsoft::WRL::Details::WeakReferenceImpl **))(*(_QWORD *)v13 + 48LL))(
                   v13,
                   v25,
                   &v24);
            if ( v9 >= 0 )
              v9 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl **, Microsoft::WRL::Details::WeakReferenceImpl *))*v21
                    + 6))(
                     v21,
                     v24);
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v24);
          }
          else
          {
            v9 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl **, _QWORD))*v21 + 6))(
                   v21,
                   *((_QWORD *)this + 29));
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
        if ( v9 >= 0 )
        {
          v14 = v23;
          v21 = &v24;
          v24 = 0LL;
          v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v21);
          if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(
                      v14,
                      (Microsoft::WRL::Details::WeakReferenceImpl **)v15) >= 0 )
          {
            if ( v7 >= *((_QWORD *)this + 33) )
            {
              v21 = 0LL;
              CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::Resize(
                (_QWORD *)this + 32,
                (unsigned int)(v7 + 1),
                (const struct AgileGitPtr *)&v21);
              Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((Microsoft::WRL::Details::WeakReferenceImpl **)&v21);
            }
            v16 = *((_QWORD *)this + 32);
            v17 = v24;
            if ( *(Microsoft::WRL::Details::WeakReferenceImpl **)(v16 + 8 * v7) != v24 )
            {
              if ( v24 )
                (*(void (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *))(*(_QWORD *)v24 + 8LL))(v24);
              v21 = *(Microsoft::WRL::Details::WeakReferenceImpl ***)(v16 + 8 * v7);
              *(_QWORD *)(v16 + 8 * v7) = v17;
              Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((Microsoft::WRL::Details::WeakReferenceImpl **)&v21);
            }
          }
          v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IInspectable **))v23->lpVtbl->QueryInterface)(
                 v23,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a4);
          Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v24);
        }
      }
    }
LABEL_38:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v22);
LABEL_39:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
    goto LABEL_43;
  }
  if ( (int)CObservableItemCollection::_GetCurrentVersion(this, v22) >= 0 && v22[0] != a2 )
  {
    v9 = 0;
    *a4 = 0LL;
    CObservableItemCollectionSink::AppendResetChange(*((CObservableItemCollectionSink **)this + 20), 0);
  }
LABEL_43:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v26);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v9;
}
