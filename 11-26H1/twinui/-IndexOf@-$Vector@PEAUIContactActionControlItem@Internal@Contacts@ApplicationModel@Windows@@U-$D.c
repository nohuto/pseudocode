/*
 * XREFs of ?IndexOf@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1801B6340
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180092D34 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800A9C60 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??$Construct@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@1@V231@@Z @ 0x180103884 (--$Construct@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLi.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801A8510 (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?IndexOfInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1801B64F8 (-IndexOfInternal@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::IndexOf(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4)
{
  char *v7; // rdi
  __int64 v9; // rbp
  __int64 v10; // rdx
  RTL_SRWLOCK *v11; // rcx
  int v12; // esi
  __int64 v13; // r8
  unsigned int v14; // r14d
  unsigned __int64 v15; // rax
  char *v16; // rax
  unsigned int i; // r14d
  __int64 v18; // rcx
  char *v19; // rbx
  volatile signed __int32 *v20; // rcx
  __m128i v22[4]; // [rsp+30h] [rbp-48h] BYREF
  int v23; // [rsp+80h] [rbp+8h] BYREF
  RTL_SRWLOCK *v24; // [rsp+90h] [rbp+18h] BYREF

  *a3 = 0;
  *a4 = 0;
  v7 = 0LL;
  v23 = 0;
  v9 = 0LL;
  XWinRT::SerializingLockPolicy::Read(&v24, (RTL_SRWLOCK *)(a1 + 128), &v23);
  v12 = v23;
  v13 = -1LL;
  if ( v23 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 104) )
    {
      v14 = *(_DWORD *)(a1 + 96);
      v15 = 16LL * v14;
      if ( !is_mul_ok(v14, 0x10uLL) )
        v15 = -1LL;
      v16 = (char *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
      v7 = v16;
      if ( v16 )
      {
        `vector constructor iterator'(
          v16,
          16LL,
          v14,
          (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
        for ( i = 0; i < *(_DWORD *)(a1 + 96); ++i )
        {
          if ( v12 < 0 )
            break;
          v18 = 16LL * i;
          v22[0] = *(__m128i *)(*(_QWORD *)(a1 + 112) + v18);
          v12 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>(
                  (__int64)&v7[v18],
                  v22);
          if ( v12 < 0 )
            break;
          v9 = (unsigned int)(v9 + 1);
        }
      }
      else
      {
        v7 = 0LL;
        v12 = -2147024882;
      }
    }
    else
    {
      v12 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::IndexOfInternal(
              (_DWORD)v11,
              *(_QWORD *)(a1 + 112),
              *(_DWORD *)(a1 + 96),
              a2,
              (__int64)a3,
              (__int64)a4);
    }
    v13 = -1LL;
  }
  if ( v24 )
  {
    v11 = v24 + 1;
    if ( LODWORD(v24->Ptr) == 1 )
      --LODWORD(v11->Ptr);
    else
      ReleaseSRWLockShared(v11);
  }
  if ( (_DWORD)v9 )
  {
    if ( v12 >= 0 )
      v12 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::IndexOfInternal(
              (_DWORD)v11,
              (_DWORD)v7,
              v9,
              a2,
              (__int64)a3,
              (__int64)a4);
    v19 = v7;
    do
    {
      v20 = *(volatile signed __int32 **)v19;
      if ( v19[8] )
      {
        XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v20);
      }
      else if ( v20 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64))(*(_QWORD *)v20 + 16LL))(v20, v10, v13);
      }
      v19[8] = 0;
      *(_QWORD *)v19 = 0LL;
      v19 += 16;
      --v9;
    }
    while ( v9 );
  }
  operator delete(v7);
  return (unsigned int)v12;
}
