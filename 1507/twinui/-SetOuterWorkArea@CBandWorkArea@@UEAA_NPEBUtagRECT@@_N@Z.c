/*
 * XREFs of ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x1800C4590
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800C2194 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800366B4 (-RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIGITCookieObject.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004A120 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800C3FC0 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x18013B412 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18013B442 (AcquireSRWLockShared_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

char __fastcall CBandWorkArea::SetOuterWorkArea(CBandWorkArea *this, struct tagRECT *a2, char a3)
{
  bool v6; // al
  char v7; // r12
  bool v8; // r15
  Microsoft::WRL::FtmBase *v9; // rax
  __int64 v10; // rbx
  int v11; // esi
  struct Microsoft::WRL::Details::ModuleBase *v12; // rsi
  _QWORD *v13; // rdi
  __int64 (__fastcall *v14)(CGITCallbackArray *, unsigned int *); // rbx
  int v15; // eax
  unsigned int v16; // esi
  __int64 v17; // rdi
  bool v19; // [rsp+20h] [rbp-49h]
  unsigned int v20; // [rsp+24h] [rbp-45h] BYREF
  _QWORD *v21; // [rsp+28h] [rbp-41h] BYREF
  __int64 v22; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::FtmBase *v23; // [rsp+38h] [rbp-31h] BYREF
  RECT *lprc1; // [rsp+40h] [rbp-29h]
  tagRECT rcDst; // [rsp+50h] [rbp-19h] BYREF
  struct tagRECT v26; // [rsp+60h] [rbp-9h] BYREF
  RECT rcSrc2; // [rsp+70h] [rbp+7h] BYREF

  lprc1 = a2;
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  v6 = !EqualRect(a2, (const RECT *)((char *)this + 40));
  v19 = v6;
  if ( a3 || *((_BYTE *)this + 72) || v6 )
    a3 = 1;
  *((_BYTE *)this + 72) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  if ( !a3 )
    return 0;
  v7 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 40)) )
  {
    CopyRect((LPRECT)((char *)this + 40), a2);
    v7 = 1;
  }
  CopyRect(&rcDst, (const RECT *)((char *)this + 40));
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  v8 = 1;
  if ( IsRectEmpty(&rcDst) )
    goto LABEL_39;
  AcquireSRWLockShared_0((PSRWLOCK)this + 12);
  v21 = 0LL;
  v9 = (Microsoft::WRL::FtmBase *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v23 = v9;
  v10 = (__int64)v9;
  if ( v9 )
  {
    Microsoft::WRL::FtmBase::FtmBase(v9);
    v12 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
    *(_QWORD *)(v10 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    *(_DWORD *)(v10 + 36) = 1;
    if ( v12 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v12 + 8LL))(v12);
    v23 = 0LL;
    *(_QWORD *)v10 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
    *(_QWORD *)(v10 + 24) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>'};
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_QWORD *)(v10 + 48) = 0LL;
    *(_QWORD *)(v10 + 56) = 0LL;
    *(_QWORD *)(v10 + 64) = 0LL;
    v11 = CGITCallbackArray::RuntimeClassInitialize(v10, (__int64)this + 104);
    if ( v11 >= 0 )
    {
      v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD **))v10)(
              v10,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v21);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v23);
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v23);
    v11 = -2147024882;
  }
  ReleaseSRWLockShared_0((PSRWLOCK)this + 12);
  if ( v11 < 0 )
  {
LABEL_34:
    v13 = v21;
  }
  else
  {
    v13 = v21;
    v14 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*v21 + 24LL);
    if ( v14 == CGITCallbackArray::GetCount )
    {
      if ( v21[3] > 0xFFFFFFFFuLL )
      {
        v20 = -1;
        v15 = -2147024362;
      }
      else
      {
        v20 = v21[3];
        v15 = 0;
      }
    }
    else
    {
      v15 = v14((CGITCallbackArray *)v21, &v20);
      v13 = v21;
    }
    if ( v15 >= 0 )
    {
      v16 = 0;
      while ( v16 < v20 )
      {
        v22 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD *, _QWORD, GUID *, __int64 *))(*v13 + 32LL))(
               v13,
               v16,
               &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39,
               &v22) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, tagRECT *, RECT *))(*(_QWORD *)v22 + 32LL))(v22, &rcDst, &rcSrc2) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)v22 + 24LL))(
              v22,
              *((unsigned int *)this + 4),
              &rcDst);
            SubtractRect(&rcDst, &rcDst, &rcSrc2);
          }
          AcquireSRWLockExclusive((PSRWLOCK)this + 10);
          v8 = EqualRect(lprc1, (const RECT *)((char *)this + 40));
          ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
        }
        v17 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        ++v16;
        if ( !v8 )
          goto LABEL_34;
        v13 = v21;
      }
    }
  }
  if ( v13 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
  }
  if ( v8 )
  {
LABEL_39:
    AcquireSRWLockExclusive((PSRWLOCK)this + 10);
    if ( !EqualRect(&rcDst, (const RECT *)((char *)this + 56)) )
    {
      v7 = 1;
      CopyRect((LPRECT)((char *)this + 56), &rcDst);
    }
    ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  }
  else
  {
    v7 = 0;
  }
  if ( v7 )
  {
    if ( v19 )
    {
      *(_QWORD *)&v26.left = 0LL;
      *(_QWORD *)&v26.right = 0LL;
      CBandWorkArea::_MakeCalloutsToListeners((CBandWorkArea *)((char *)this - 24), &v26, (RTL_SRWLOCK *)this + 23);
    }
  }
  return v7;
}
