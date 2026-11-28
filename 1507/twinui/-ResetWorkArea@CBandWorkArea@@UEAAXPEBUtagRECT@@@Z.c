/*
 * XREFs of ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x1800C4A10
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800C360C (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 * Callees:
 *     ??0CGITCallbackArray@@QEAA@XZ @ 0x180036580 (--0CGITCallbackArray@@QEAA@XZ.c)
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

void __fastcall CBandWorkArea::ResetWorkArea(CBandWorkArea *this, const struct tagRECT *a2)
{
  CGITCallbackArray *v4; // rax
  CGITCallbackArray *v5; // rax
  CGITCallbackArray *v6; // rsi
  int v7; // r14d
  __int64 (__fastcall *v8)(__int64, const GUID *, CGITCallbackArray **); // rbx
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  volatile int *v11; // rdx
  CGITCallbackArray *v12; // rbx
  void (__fastcall *v13)(CGITCallbackArray *); // rbx
  CGITCallbackArray *v14; // rdi
  __int64 (__fastcall *v15)(CGITCallbackArray *, unsigned int *); // rbx
  int Count; // eax
  unsigned int i; // esi
  CGITCallbackArray *v18; // [rsp+60h] [rbp+40h] BYREF
  CGITCallbackArray *v19; // [rsp+70h] [rbp+50h] BYREF
  __int64 v20; // [rsp+78h] [rbp+58h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 40)) )
  {
    *((_BYTE *)this + 72) = 1;
    CopyRect((LPRECT)((char *)this + 40), a2);
    CopyRect((LPRECT)((char *)this + 56), a2);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  v19 = 0LL;
  AcquireSRWLockShared_0((PSRWLOCK)this + 24);
  v19 = 0LL;
  v4 = (CGITCallbackArray *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v4;
  if ( v4 )
  {
    v5 = CGITCallbackArray::CGITCallbackArray(v4);
    v18 = 0LL;
    v6 = v5;
    v7 = CGITCallbackArray::RuntimeClassInitialize((__int64)v5, (__int64)this + 200);
    if ( v7 >= 0 )
    {
      v8 = **(__int64 (__fastcall ***)(__int64, const GUID *, CGITCallbackArray **))v6;
      if ( (char *)v8 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        v7 = v8((__int64)v6, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v19);
        goto LABEL_11;
      }
      v19 = 0LL;
      if ( InlineIsEqualGUID(&GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        v19 = v6;
        (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v6 + 8LL))(v6);
        v7 = 0;
        goto LABEL_11;
      }
      if ( InlineIsEqualGUID(v9, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
      {
        v12 = v6;
      }
      else
      {
        if ( !InlineIsEqualGUID(v10, v10) )
        {
          v7 = -2147467262;
          goto LABEL_11;
        }
        v12 = (CGITCallbackArray *)((char *)v6 + 24);
      }
      v19 = v12;
      v7 = 0;
      (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v12 + 8LL))(v12);
LABEL_11:
      v13 = *(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v6 + 16LL);
      goto LABEL_12;
    }
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v18);
    if ( v6 )
    {
      v13 = *(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v6 + 16LL);
LABEL_12:
      if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v6,
          v11);
      else
        v13(v6);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v18);
    v7 = -2147024882;
  }
  ReleaseSRWLockShared_0((PSRWLOCK)this + 24);
  v14 = v19;
  if ( v7 >= 0 )
  {
    v15 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)v19 + 24LL);
    if ( v15 == CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount(v19, (unsigned int *)&v18);
    }
    else
    {
      Count = v15(v19, (unsigned int *)&v18);
      v14 = v19;
    }
    if ( Count >= 0 )
    {
      for ( i = 0; i < (unsigned int)v18; ++i )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        if ( (*(int (__fastcall **)(CGITCallbackArray *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v14 + 32LL))(
               v14,
               i,
               &GUID_6a5e657d_223a_4875_838b_c311ed73523b,
               &v20) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD, const struct tagRECT *))(*(_QWORD *)v20 + 24LL))(
            v20,
            *((unsigned int *)this + 4),
            a2);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        v14 = v19;
      }
    }
  }
  if ( v14 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v14 + 16LL))(v14);
  }
}
