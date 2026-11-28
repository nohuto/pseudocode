/*
 * XREFs of _lambda_da585fcddf9396a0a60461eb7976902d_::operator() @ 0x18005805C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_da585fcddf9396a0a60461eb7976902d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180057EA0 (-Run@-$CTaskWrapper@V_lambda_da585fcddf9396a0a60461eb7976902d_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180036690 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800366B4 (-RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIGITCookieObject.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800374A0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIObjectArray@.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x18013B412 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18013B442 (AcquireSRWLockShared_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall lambda_da585fcddf9396a0a60461eb7976902d_::operator()(__int64 a1)
{
  RTL_SRWLOCK *v1; // r15
  unsigned int v3; // esi
  CGITCallbackArray *v4; // rdi
  __int64 *v5; // r14
  __int64 v6; // rsi
  LPUNKNOWN v7; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v8; // rsi
  int v9; // r14d
  __int64 (__fastcall *v10)(__int64, const GUID *, CGITCallbackArray **); // rbx
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  volatile int *v13; // rdx
  CGITCallbackArray *v14; // rbx
  void (__fastcall *v15)(CGITCallbackArray *); // rbx
  CGITCallbackArray *v16; // rdi
  __int64 (__fastcall *v17)(CGITCallbackArray *, unsigned int *); // rbx
  int Count; // eax
  _QWORD v19[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+80h] [rbp+48h] BYREF
  CGITCallbackArray *v21; // [rsp+88h] [rbp+50h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+90h] [rbp+58h] BYREF
  __int64 v23; // [rsp+98h] [rbp+60h] BYREF

  v1 = *(RTL_SRWLOCK **)a1;
  v3 = 0;
  v21 = 0LL;
  AcquireSRWLockShared_0(v1 + 18);
  v21 = 0LL;
  v19[0] = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (CGITCallbackArray *)v19[0];
  if ( v19[0] )
  {
    ppunkMarshal = 0LL;
    *(_QWORD *)v19[0] = &Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    v5 = (__int64 *)((char *)v4 + 16);
    *((_QWORD *)v4 + 2) = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v6 = *v5;
      if ( *v5 )
      {
        *v5 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ((void (__fastcall *)(LPUNKNOWN, GUID *, char *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &GUID_00000003_0000_0000_c000_000000000046,
        (char *)v4 + 16);
    }
    v7 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v7->Release)(v7);
    }
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
    *((_QWORD *)v4 + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_DWORD *)v4 + 9) = 1;
    if ( v8 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v8 + 8LL))(v8);
    v3 = 0;
    *(_QWORD *)v4 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
    v19[0] = 0LL;
    *((_QWORD *)v4 + 3) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_QWORD *)v4 + 5) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_QWORD *)v4 + 8) = 0LL;
    v9 = CGITCallbackArray::RuntimeClassInitialize((__int64)v4, (__int64)&v1[19]);
    if ( v9 >= 0 )
    {
      v10 = **(__int64 (__fastcall ***)(__int64, const GUID *, CGITCallbackArray **))v4;
      if ( (char *)v10 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        v9 = v10((__int64)v4, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v21);
        goto LABEL_17;
      }
      v21 = 0LL;
      if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        v21 = v4;
        (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v4 + 8LL))(v4);
        v9 = 0;
        goto LABEL_17;
      }
      if ( InlineIsEqualGUID(v11, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
      {
        v14 = v4;
      }
      else
      {
        if ( !InlineIsEqualGUID(v12, v12) )
        {
          v9 = -2147467262;
          goto LABEL_17;
        }
        v14 = (CGITCallbackArray *)((char *)v4 + 24);
      }
      v21 = v14;
      v9 = 0;
      (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v14 + 8LL))(v14);
      v3 = 0;
LABEL_17:
      v15 = *(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v4 + 16LL);
      goto LABEL_18;
    }
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(v19);
    if ( v4 )
    {
      v15 = *(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v4 + 16LL);
LABEL_18:
      if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v4,
          v13);
      else
        v15(v4);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(v19);
    v9 = -2147024882;
  }
  ReleaseSRWLockShared_0(v1 + 18);
  v16 = v21;
  if ( v9 >= 0 )
  {
    v17 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)v21 + 24LL);
    if ( v17 == CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount(v21, &v20);
    }
    else
    {
      Count = v17(v21, &v20);
      v16 = v21;
    }
    if ( Count >= 0 && v20 )
    {
      do
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        if ( (*(int (__fastcall **)(CGITCallbackArray *, _QWORD, GUID *, __int64 *, _QWORD))(*(_QWORD *)v16 + 32LL))(
               v16,
               v3,
               &GUID_45f9fb05_8122_433d_a807_b7cfbb411af5,
               &v23,
               v19[0]) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v23 + 24LL))(
            v23,
            *(unsigned int *)(a1 + 24),
            *(_QWORD *)(a1 + 16));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        v16 = v21;
        ++v3;
      }
      while ( v3 < v20 );
    }
  }
  if ( v16 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v16 + 16LL))(v16);
  }
}
