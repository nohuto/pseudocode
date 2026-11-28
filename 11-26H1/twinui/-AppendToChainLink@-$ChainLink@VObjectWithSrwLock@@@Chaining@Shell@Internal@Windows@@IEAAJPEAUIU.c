/*
 * XREFs of ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x180096654
 * Callers:
 *     _lambda_93dca31ea19bab29293211be26f69c10_::operator() @ 0x180267278 (_lambda_93dca31ea19bab29293211be26f69c10_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1800BA974 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationContext@details@wil@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BF4C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationC.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800F4E14 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ @ 0x180103948 (-AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ.c)
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x18011575C (--0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV-$SimpleVectorIterator@PEAUIContactAction.c)
 *     ??$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@12@$$QEAW4ChainLinkEventType@Chaining@Shell@Internal@Windows@@@Z @ 0x180264798 (--$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@.c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1802686D4 (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rcx
  __m128i v8; // xmm6
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  int v12; // edi
  __int64 v13; // rbx
  _BYTE v15[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  int v17; // [rsp+70h] [rbp+28h] BYREF
  RTL_SRWLOCK *v18; // [rsp+78h] [rbp+30h] BYREF
  __int64 v19; // [rsp+80h] [rbp+38h] BYREF
  __int64 v20; // [rsp+88h] [rbp+40h] BYREF

  ObjectWithSrwLock::AssertLockNotHeld((PSRWLOCK)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16));
  v19 = 0LL;
  v4 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v5 = v4(a2, &GUID_602076f4_9793_429d_a999_f951052e28e9, &v19);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 72LL))(v19, a1);
    if ( v6 < 0 )
    {
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      return (unsigned int)v6;
    }
    v8 = *(__m128i *)_lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(v15, &v19, a1);
    ObjectWithSrwLock::LockExclusive(a1 + *(int *)(*(_QWORD *)(a1 + 16) + 4LL) + 16LL, &v18);
    v9 = *(_QWORD *)(a1 + 32);
    v10 = (*(_QWORD *)(a1 + 40) - v9) >> 3;
    if ( v10 )
    {
      v17 = 0;
      v11 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v9 + 8 * v10 - 8) + 48LL))(
              *(_QWORD *)(v9 + 8 * v10 - 8),
              &v17);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18E,
          (int)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
          (const char *)(unsigned int)v11);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
        LODWORD(v18) = 1;
        Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType>(
          &v20,
          &v18);
        v13 = v20;
        if ( !v20 )
          goto LABEL_14;
        goto LABEL_10;
      }
      if ( !v17 )
      {
        v12 = -2147024811;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18F,
          (int)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
          (const char *)0x80070055LL);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
        LODWORD(v18) = 1;
        Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType>(
          &v20,
          &v18);
        v13 = v20;
        if ( !v20 )
        {
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17E,
            (int)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
            (const char *)0x8007000ELL);
          goto LABEL_11;
        }
LABEL_10:
        (*(void (__fastcall **)(_QWORD, unsigned __int64, __int64))(**(_QWORD **)v8.m128i_i64[0] + 80LL))(
          *(_QWORD *)v8.m128i_i64[0],
          _mm_srli_si128(v8, 8).m128i_u64[0],
          v20);
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::Release(v13);
LABEL_11:
        v6 = v12;
        goto LABEL_20;
      }
    }
    if ( !*(_QWORD *)(a1 + 56) )
    {
      Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(a1 + 56, &v19);
      *(_BYTE *)(a1 + 80) = 1;
      ++*(_DWORD *)(a1 + 64);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
      Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(a1, 0LL);
      v6 = 0;
      goto LABEL_20;
    }
    v12 = -2147024811;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x192,
      (int)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
      (const char *)0x80070055LL);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
    LODWORD(v18) = 1;
    Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType>(
      &v20,
      &v18);
    v13 = v20;
    if ( !v20 )
      goto LABEL_14;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x173,
    (int)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
    (const char *)(unsigned int)v5);
  v7 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v6;
}
