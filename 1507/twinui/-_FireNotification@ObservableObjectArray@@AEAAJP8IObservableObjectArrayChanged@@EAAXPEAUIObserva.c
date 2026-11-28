/*
 * XREFs of ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800B0010
 * Callers:
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800AF9DC (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800AFCE8 (-_AddItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observabl.c)
 *     ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800B0A88 (-RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?_RemoveItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x180391EE0 (-_RemoveItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800366B4 (-RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIGITCookieObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x18013B412 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18013B442 (AcquireSRWLockShared_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIObservableObjectArrayChangedBeginEnd@@@@AEAAXXZ @ 0x1801BF058 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIObservableObjectArrayChangedBeginEnd@@@@AEAAXX.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIObservableObjectArrayChanged@@@@AEAAXXZ @ 0x1801BF0FC (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIObservableObjectArrayChanged@@@@AEAAXXZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIObservableObjectArrayChangedBeginEnd@@@@QEAA?AV?$ComPtr@UIObservableObjectArrayChangedBeginEnd@@@WRL@Microsoft@@XZ @ 0x180391E94 (--DIterator@-$ObjectArrayAdapter@UIObservableObjectArrayChangedBeginEnd@@@@QEAA-AV-$ComPtr@UIObs.c)
 */

__int64 __fastcall ObservableObjectArray::_FireNotification(
        RTL_SRWLOCK *a1,
        CTileHost *a2,
        unsigned int a3,
        __int64 a4)
{
  _QWORD *v6; // rax
  volatile int *v7; // rdx
  __int64 v8; // rdi
  int v9; // esi
  __int64 v10; // rsi
  LPUNKNOWN v11; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v12; // rsi
  _QWORD *v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rsi
  LPUNKNOWN v16; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v17; // rsi
  __int64 v18; // rdi
  int v19; // eax
  int *v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rdi
  int v23; // eax
  int v24; // r8d
  int *v25; // rdx
  unsigned int v26; // r14d
  __int64 v27; // rdi
  __int64 v28; // rdi
  __int64 v29; // rdi
  __int64 v30; // rdi
  int v31; // eax
  int *v32; // rcx
  unsigned int v33; // eax
  __int64 v34; // rdi
  __int64 v35; // rdi
  int v36; // eax
  int v37; // r8d
  int *v38; // rdx
  CTileHost *v39; // rbx
  __int64 v40; // rsi
  __int64 v41; // rdi
  __int64 v42; // rdi
  int v43; // eax
  int *v44; // rcx
  unsigned int v45; // eax
  __int64 v46; // rdi
  int v47; // eax
  int v48; // r8d
  int *v49; // rdx
  __int64 v50; // rdi
  __int64 v51; // rdi
  __int64 v52; // rdi
  __int64 v53; // rdi
  __int64 v54; // rdi
  int v56; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v57; // [rsp+28h] [rbp-D8h] BYREF
  int *v58; // [rsp+30h] [rbp-D0h]
  unsigned int v59; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v60; // [rsp+40h] [rbp-C0h] BYREF
  int *v61; // [rsp+48h] [rbp-B8h]
  unsigned int v62; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v63; // [rsp+58h] [rbp-A8h] BYREF
  int *v64; // [rsp+60h] [rbp-A0h]
  LPUNKNOWN ppunkMarshal; // [rsp+68h] [rbp-98h] BYREF
  __int64 v66; // [rsp+70h] [rbp-90h] BYREF
  LPUNKNOWN v67; // [rsp+78h] [rbp-88h] BYREF
  int v68[2]; // [rsp+80h] [rbp-80h] BYREF
  int v69; // [rsp+88h] [rbp-78h] BYREF
  int v70[2]; // [rsp+90h] [rbp-70h] BYREF
  int v71; // [rsp+98h] [rbp-68h] BYREF
  int v72[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v73; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD *v74; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v75; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v76; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v77; // [rsp+C8h] [rbp-38h] BYREF
  int v78; // [rsp+D0h] [rbp-30h]
  __int64 v79; // [rsp+D8h] [rbp-28h]
  int *v80; // [rsp+E0h] [rbp-20h]
  int v81; // [rsp+E8h] [rbp-18h]
  __int64 v82; // [rsp+F0h] [rbp-10h]
  int *v83; // [rsp+F8h] [rbp-8h]
  int v84; // [rsp+100h] [rbp+0h]
  __int64 v85; // [rsp+108h] [rbp+8h]
  int *v86; // [rsp+110h] [rbp+10h]
  __int64 v87[7]; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]
  __int64 v89; // [rsp+160h] [rbp+60h] BYREF
  CTileHost *v90; // [rsp+168h] [rbp+68h]
  unsigned int v91; // [rsp+170h] [rbp+70h]

  v91 = a3;
  v90 = a2;
  v89 = 0LL;
  AcquireSRWLockShared_0(a1 + 12);
  v89 = 0LL;
  v6 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v75 = v6;
  v8 = (__int64)v6;
  if ( !v6 )
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v75);
    v9 = -2147024882;
    goto LABEL_16;
  }
  *v6 = &Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v6[2] = 0LL;
  ppunkMarshal = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppunkMarshal, v7);
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v10 = *(_QWORD *)(v8 + 16);
    if ( v10 )
    {
      *(_QWORD *)(v8 + 16) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    ((void (__fastcall *)(LPUNKNOWN, GUID *, __int64))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &GUID_00000003_0000_0000_c000_000000000046,
      v8 + 16);
  }
  v11 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v11->Release)(v11);
  }
  v12 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
  *(_QWORD *)(v8 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_DWORD *)(v8 + 36) = 1;
  if ( v12 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v12 + 8LL))(v12);
  v75 = 0LL;
  *(_QWORD *)v8 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
  *(_QWORD *)(v8 + 24) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(v8 + 40) = 0LL;
  *(_QWORD *)(v8 + 48) = 0LL;
  *(_QWORD *)(v8 + 56) = 0LL;
  *(_QWORD *)(v8 + 64) = 0LL;
  v9 = CGITCallbackArray::RuntimeClassInitialize(v8, (__int64)&a1[13]);
  if ( v9 >= 0 )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
           v8,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           &v89);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v75);
    if ( !v8 )
      goto LABEL_16;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
LABEL_16:
  ReleaseSRWLockShared_0(a1 + 12);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x40,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_98;
  }
  v66 = 0LL;
  AcquireSRWLockShared_0(a1 + 6);
  v66 = 0LL;
  v13 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v74 = v13;
  v14 = (__int64)v13;
  if ( v13 )
  {
    *v13 = &Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    v13[2] = 0LL;
    v67 = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &v67) >= 0 )
    {
      v15 = *(_QWORD *)(v14 + 16);
      if ( v15 )
      {
        *(_QWORD *)(v14 + 16) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      ((void (__fastcall *)(LPUNKNOWN, GUID *, __int64))v67->QueryInterface)(
        v67,
        &GUID_00000003_0000_0000_c000_000000000046,
        v14 + 16);
    }
    v16 = v67;
    if ( v67 )
    {
      v67 = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v16->Release)(v16);
    }
    v17 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v14 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
    *(_QWORD *)(v14 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    *(_DWORD *)(v14 + 36) = 1;
    if ( v17 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v17 + 8LL))(v17);
    v74 = 0LL;
    *(_QWORD *)v14 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
    *(_QWORD *)(v14 + 24) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    *(_QWORD *)(v14 + 40) = 0LL;
    *(_QWORD *)(v14 + 48) = 0LL;
    *(_QWORD *)(v14 + 56) = 0LL;
    *(_QWORD *)(v14 + 64) = 0LL;
    v9 = CGITCallbackArray::RuntimeClassInitialize(v14, (__int64)&a1[7]);
    if ( v9 >= 0 )
    {
      v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
             v14,
             &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
             &v66);
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v74);
      if ( !v14 )
        goto LABEL_33;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    goto LABEL_33;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v74);
  v9 = -2147024882;
LABEL_33:
  ReleaseSRWLockShared_0(a1 + 6);
  if ( v9 >= 0 )
  {
    v18 = v89;
    *(_QWORD *)v68 = v89;
    if ( v89 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 8LL))(v89);
    v69 = 0;
    v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 24LL))(v18, &v69);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB,
        (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v19);
    v20 = v68;
    v21 = 0;
    v64 = v68;
    v62 = 0;
    v63 = 0LL;
    if ( v69 )
    {
      while ( 1 )
      {
        v22 = *(_QWORD *)v20;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
        v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v22 + 32LL))(
                v22,
                v62,
                &GUID_244acd27_00e4_4d5b_95a1_a278d13d8457,
                &v63);
        if ( v23 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x30,
          (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
          (const char *)(unsigned int)v23);
        v20 = v64;
        v21 = v62 + 1;
        v62 = v21;
        if ( v21 >= v64[2] )
          goto LABEL_44;
      }
      v20 = v64;
      v21 = v62;
    }
LABEL_44:
    v24 = v69;
    v25 = v68;
    v79 = 0LL;
    v26 = v91;
    v80 = v68;
    v78 = v69;
    while ( v21 != v24 || v20 != v25 )
    {
      ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator::operator*(&v62, &v77);
      (*(void (__fastcall **)(__int64, RTL_SRWLOCK *, _QWORD, __int64))(*(_QWORD *)v77 + 24LL))(v77, a1, v26, a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v77);
      ++v62;
      ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator::GetCurrentObject(&v62);
      v20 = v64;
      v21 = v62;
      v25 = v80;
      v24 = v78;
    }
    v27 = v79;
    if ( v79 )
    {
      v79 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v63;
    if ( v63 )
    {
      v63 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    v29 = *(_QWORD *)v68;
    if ( *(_QWORD *)v68 )
    {
      *(_QWORD *)v68 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    v30 = v66;
    *(_QWORD *)v72 = v66;
    if ( v66 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 8LL))(v66);
    v73 = 0;
    v31 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v30 + 24LL))(v30, &v73);
    if ( v31 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB,
        (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v31);
    v32 = v72;
    v33 = 0;
    v58 = v72;
    v56 = 0;
    v34 = 0LL;
    v57 = 0LL;
    if ( v73 )
    {
      while ( 1 )
      {
        v35 = *(_QWORD *)v32;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
        v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v35 + 32LL))(
                v35,
                (unsigned int)v56,
                &GUID_434427b5_b731_4e25_88e8_c165bd05b8f4,
                &v57);
        if ( v36 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x30,
          (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
          (const char *)(unsigned int)v36);
        v32 = v58;
        v33 = v56 + 1;
        v56 = v33;
        if ( v33 >= v58[2] )
          goto LABEL_63;
      }
      v32 = v58;
      v33 = v56;
LABEL_63:
      v34 = v57;
    }
    v37 = v73;
    v38 = v72;
    v39 = v90;
    v83 = v72;
    v81 = v73;
    v82 = 0LL;
    while ( v33 != v37 || v32 != v38 )
    {
      v87[0] = v34;
      if ( v34 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 8LL))(v34);
        v39 = v90;
      }
      ((void (__fastcall *)(__int64, RTL_SRWLOCK *, __int64))v39)(v34, a1, a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v87);
      ++v56;
      ObjectArrayAdapter<IObservableObjectArrayChanged>::Iterator::GetCurrentObject(&v56);
      v32 = v58;
      v33 = v56;
      v38 = v83;
      v37 = v81;
      v34 = v57;
    }
    v40 = v82;
    if ( v82 )
    {
      v82 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      v34 = v57;
    }
    if ( v34 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    v41 = *(_QWORD *)v72;
    if ( *(_QWORD *)v72 )
    {
      *(_QWORD *)v72 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v42 = v89;
    *(_QWORD *)v70 = v89;
    if ( v89 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 8LL))(v89);
    v71 = 0;
    v43 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v42 + 24LL))(v42, &v71);
    if ( v43 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB,
        (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v43);
    v44 = v70;
    v45 = 0;
    v61 = v70;
    v59 = 0;
    v60 = 0LL;
    if ( v71 )
    {
      while ( 1 )
      {
        v46 = *(_QWORD *)v44;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
        v47 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v46 + 32LL))(
                v46,
                v59,
                &GUID_244acd27_00e4_4d5b_95a1_a278d13d8457,
                &v60);
        if ( v47 >= 0 )
          break;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x30,
          (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
          (const char *)(unsigned int)v47);
        v44 = v61;
        v45 = v59 + 1;
        v59 = v45;
        if ( v45 >= v61[2] )
          goto LABEL_85;
      }
      v44 = v61;
      v45 = v59;
    }
LABEL_85:
    v48 = v71;
    v49 = v70;
    v86 = v70;
    v84 = v71;
    v85 = 0LL;
    while ( v45 != v48 || v44 != v49 )
    {
      ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator::operator*(&v59, &v76);
      (*(void (__fastcall **)(__int64, RTL_SRWLOCK *, _QWORD, __int64))(*(_QWORD *)v76 + 32LL))(v76, a1, v26, a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
      ++v59;
      ObjectArrayAdapter<IObservableObjectArrayChangedBeginEnd>::Iterator::GetCurrentObject(&v59);
      v44 = v61;
      v45 = v59;
      v49 = v86;
      v48 = v84;
    }
    v50 = v85;
    if ( v85 )
    {
      v85 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    v51 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v52 = *(_QWORD *)v70;
    if ( *(_QWORD *)v70 )
    {
      *(_QWORD *)v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x43,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      (const char *)(unsigned int)v9);
  }
  v53 = v66;
  if ( v66 )
  {
    v66 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  }
LABEL_98:
  v54 = v89;
  if ( v89 )
  {
    v89 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
  }
  return (unsigned int)v9;
}
