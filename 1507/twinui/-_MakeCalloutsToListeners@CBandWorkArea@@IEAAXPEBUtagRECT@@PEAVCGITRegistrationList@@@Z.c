/*
 * XREFs of ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800C3FC0
 * Callers:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800C2AC0 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x1800C4590 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 *     ?RefreshSyncListeners@CBandWorkArea@@UEAAXXZ @ 0x1803756E0 (-RefreshSyncListeners@CBandWorkArea@@UEAAXXZ.c)
 * Callees:
 *     ??$_Add@AEBV?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@PEA_K@Z @ 0x180057280 (--$_Add@AEBV-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIGITCookieOb.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180057300 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x18013B412 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18013B442 (AcquireSRWLockShared_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CBandWorkArea::_MakeCalloutsToListeners(CBandWorkArea *this, const struct tagRECT *a2, RTL_SRWLOCK *a3)
{
  const struct tagRECT *v4; // r14
  volatile int *v5; // rdx
  __int64 v6; // rdi
  int v7; // esi
  IMalloc *v8; // r8
  __int64 v9; // rsi
  LPUNKNOWN v10; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v11; // rsi
  unsigned __int64 Ptr; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 *v15; // rbx
  __int64 *v16; // r14
  _QWORD *v17; // rdi
  __int64 (__fastcall *v18)(CGITCallbackArray *, unsigned int *); // rbx
  unsigned __int64 v19; // rax
  int v20; // ecx
  unsigned int v21; // esi
  LPUNKNOWN ppunkMarshal; // [rsp+20h] [rbp-48h] BYREF
  __int64 v23; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v24[3]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]
  unsigned int v28; // [rsp+A0h] [rbp+38h] BYREF
  _QWORD *v29; // [rsp+A8h] [rbp+40h] BYREF

  v4 = a2;
  v29 = 0LL;
  AcquireSRWLockShared_0(a3 + 1);
  v29 = 0LL;
  v24[0] = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v24[0];
  if ( v24[0] )
  {
    ppunkMarshal = 0LL;
    *(_QWORD *)v24[0] = &Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    *(_QWORD *)(v6 + 16) = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppunkMarshal, v5);
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v9 = *(_QWORD *)(v6 + 16);
      if ( v9 )
      {
        *(_QWORD *)(v6 + 16) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ((void (__fastcall *)(LPUNKNOWN, GUID *, __int64))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &GUID_00000003_0000_0000_c000_000000000046,
        v6 + 16);
    }
    v10 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v10->Release)(v10);
    }
    v11 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
    *(_QWORD *)(v6 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    *(_DWORD *)(v6 + 36) = 1;
    if ( v11 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v11 + 8LL))(v11);
    v24[0] = 0LL;
    *(_QWORD *)v6 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
    *(_QWORD *)(v6 + 24) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)(v6 + 56) = 0LL;
    *(_QWORD *)(v6 + 64) = 0LL;
    Ptr = (unsigned __int64)a3[3].Ptr;
    if ( !Ptr )
      goto LABEL_17;
    v13 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
            v6 + 40,
            Ptr,
            v8);
    v7 = v13;
    if ( v13 >= 0 )
    {
      v15 = (__int64 *)a3[2].Ptr;
      v16 = &v15[(__int64)a3[3].Ptr];
      if ( v15 == v16 )
        goto LABEL_17;
      while ( 1 )
      {
        v13 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_Add<Microsoft::WRL::ComPtr<IGITCookieObject> const &>(
                (_QWORD *)(v6 + 40),
                v15);
        v7 = v13;
        if ( v13 < 0 )
          break;
        if ( ++v15 == v16 )
          goto LABEL_17;
      }
      v14 = 99LL;
    }
    else
    {
      v14 = 95LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v13);
    if ( v7 < 0 )
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(v24);
      if ( !v6 )
        goto LABEL_19;
      goto LABEL_18;
    }
LABEL_17:
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD **))v6)(
           v6,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           &v29);
LABEL_18:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
LABEL_19:
    v4 = a2;
    goto LABEL_20;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(v24);
  v7 = -2147024882;
LABEL_20:
  ReleaseSRWLockShared_0(a3 + 1);
  v17 = v29;
  if ( v7 >= 0 )
  {
    v18 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*v29 + 24LL);
    if ( v18 == CGITCallbackArray::GetCount )
    {
      v19 = v29[3];
      if ( v19 > 0xFFFFFFFF )
      {
        LODWORD(v19) = -1;
        v28 = -1;
        v20 = -2147024362;
      }
      else
      {
        v28 = v29[3];
        v20 = 0;
      }
    }
    else
    {
      LODWORD(v19) = v18((CGITCallbackArray *)v29, &v28);
      v17 = v29;
      v20 = v19;
      LODWORD(v19) = v28;
    }
    if ( v20 >= 0 )
    {
      v21 = 0;
      if ( (_DWORD)v19 )
      {
        do
        {
          v23 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          if ( (*(int (__fastcall **)(_QWORD *, _QWORD, GUID *, __int64 *))(*v17 + 32LL))(
                 v17,
                 v21,
                 &GUID_6a5e657d_223a_4875_838b_c311ed73523b,
                 &v23) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD, const struct tagRECT *))(*(_QWORD *)v23 + 24LL))(
              v23,
              *((unsigned int *)this + 10),
              v4);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          v17 = v29;
          ++v21;
        }
        while ( v21 < v28 );
      }
    }
  }
  if ( v17 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
  }
}
