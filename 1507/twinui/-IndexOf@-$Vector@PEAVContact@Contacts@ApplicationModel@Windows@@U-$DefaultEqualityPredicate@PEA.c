/*
 * XREFs of ?IndexOf@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIContact@Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1803C3C10
 * Callers:
 *     <none>
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x1800C3B38 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801E6308 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18026A42C (-Release@ReferencedGitCookie@-$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@deta.c)
 *     ??$Construct@UIContact@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@1@V231@@Z @ 0x1803AF8FC (--$Construct@UIContact@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPE.c)
 *     ?IndexOfInternal@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContact@Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1803C4118 (-IndexOfInternal@-$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Contact *,0,1,0>>::IndexOf(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4)
{
  Microsoft::WRL::WeakRef *v8; // rsi
  unsigned int v9; // r14d
  __int64 v10; // rdx
  int v11; // ecx
  __int64 v12; // r8
  int v13; // ebp
  unsigned int v14; // edi
  size_t v15; // rax
  Microsoft::WRL::WeakRef *v16; // rax
  unsigned int i; // edi
  __int64 v18; // rcx
  int v19; // ecx
  Microsoft::WRL::WeakRef *v20; // rdi
  __int64 v21; // r15
  __int64 v23[3]; // [rsp+38h] [rbp-50h] BYREF
  __m128i v24; // [rsp+50h] [rbp-38h] BYREF
  Microsoft::WRL::WeakRef *v25; // [rsp+90h] [rbp+8h] BYREF

  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0;
  XWinRT::SerializingLockPolicy::Read((__int64)v23, (RTL_SRWLOCK *)(a1 + 96), &v25);
  v12 = -1LL;
  v13 = (int)v25;
  if ( (int)v25 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 72) )
    {
      v14 = *(_DWORD *)(a1 + 64);
      v15 = 16LL * v14;
      if ( !is_mul_ok(v14, 0x10uLL) )
        v15 = -1LL;
      v16 = (Microsoft::WRL::WeakRef *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v16;
      v25 = v16;
      if ( v16 )
        `vector constructor iterator'(
          v16,
          16LL,
          v14,
          (CTTEDPowerMonitor *(__fastcall *)(CTTEDPowerMonitor *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
      else
        v8 = 0LL;
      if ( v8 )
      {
        for ( i = 0; i < *(_DWORD *)(a1 + 64); ++i )
        {
          v18 = 16LL * i;
          v24 = *(__m128i *)(*(_QWORD *)(a1 + 80) + v18);
          v13 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::IContact>(
                  (__int64)v8 + v18,
                  &v24);
          if ( v13 < 0 )
            break;
          ++v9;
        }
      }
      else
      {
        v13 = -2147024882;
      }
    }
    else
    {
      v13 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Contact *,0,1,0>>::IndexOfInternal(
              v11,
              *(_QWORD *)(a1 + 80),
              *(_DWORD *)(a1 + 64),
              a2,
              (__int64)a3,
              (__int64)a4);
    }
    v12 = -1LL;
  }
  v19 = v23[0];
  if ( v23[0] )
  {
    if ( *(_DWORD *)v23[0] == 1 )
      --*(_DWORD *)(v23[0] + 8);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v23[0] + 8));
    v23[0] = 0LL;
  }
  if ( v13 >= 0 )
  {
    if ( !v9 )
      goto LABEL_30;
    v13 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Contact *,0,1,0>>::IndexOfInternal(
            v19,
            (_DWORD)v8,
            v9,
            a2,
            (__int64)a3,
            (__int64)a4);
  }
  if ( v9 )
  {
    v20 = v8;
    v21 = v9;
    do
    {
      if ( *((_BYTE *)v20 + 8) )
      {
        XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::ReferencedGitCookie::Release(*(volatile signed __int32 **)v20);
      }
      else if ( *(_QWORD *)v20 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)v20 + 16LL))(*(_QWORD *)v20, v10, v12);
      }
      *((_BYTE *)v20 + 8) = 0;
      *(_QWORD *)v20 = 0LL;
      v20 = (Microsoft::WRL::WeakRef *)((char *)v20 + 16);
      --v21;
    }
    while ( v21 );
  }
LABEL_30:
  operator delete[](v8);
  return (unsigned int)v13;
}
