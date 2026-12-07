/*
 * XREFs of ?SetAt@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAUIUnknown@@@?$AutoValue@V?$GitStorageType@UIUnknown@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIUnknown@@PEAJ@Z
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_s_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r13
  volatile signed __int32 *v5; // r14
  __int8 v6; // r15
  int v7; // ebx
  __int64 v8; // r12
  volatile signed __int32 *v9; // rsi
  RTL_SRWLOCK *v10; // rcx
  __m128i v11; // xmm1
  __int64 v13; // [rsp+20h] [rbp-40h]
  RTL_SRWLOCK *v14; // [rsp+30h] [rbp-30h] BYREF
  void *v15[2]; // [rsp+38h] [rbp-28h] BYREF
  __m128i Destination; // [rsp+50h] [rbp-10h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+50h] BYREF
  int v18; // [rsp+B8h] [rbp+58h] BYREF

  v17 = a3;
  v3 = a2;
  v18 = 0;
  v5 = 0LL;
  v6 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>(
    (__int64)v15,
    &v17,
    &v18);
  v7 = v18;
  if ( v18 < 0 )
  {
    v9 = (volatile signed __int32 *)v15[0];
    goto LABEL_18;
  }
  XWinRT::SerializingLockPolicy::Write(&v14, (RTL_SRWLOCK *)(a1 + 112), &v18);
  v7 = v18;
  if ( v18 >= 0 )
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 80) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v18, *(unsigned __int8 *)(a1 + 133), a1 + 136);
      v7 = 0;
      Destination.m128i_i64[0] = 0LL;
      Destination.m128i_i8[8] = 0;
      v8 = 16 * v3;
      if ( !memmove_s_0(&Destination, 0x10uLL, (const void *const)(16 * v3 + *(_QWORD *)(a1 + 96)), 0x10uLL) )
      {
        *(_OWORD *)(v8 + *(_QWORD *)(a1 + 96)) = *(_OWORD *)v15;
        v9 = 0LL;
        LOBYTE(v15[1]) = 0;
        ++*(_DWORD *)(a1 + 128);
        v11 = Destination;
        if ( (unsigned __int8)*(_QWORD *)(v8 + *(_QWORD *)(a1 + 96) + 8) )
        {
          ++*(_DWORD *)(a1 + 88);
        }
        v6 = Destination.m128i_i8[8];
        v5 = (volatile signed __int32 *)Destination.m128i_i64[0];
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v11, 8)) )
        {
          --*(_DWORD *)(a1 + 88);
        }
        goto LABEL_9;
      }
      v7 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
  }
  v9 = (volatile signed __int32 *)v15[0];
LABEL_9:
  if ( v14 )
  {
    v10 = v14 + 1;
    if ( LODWORD(v14->Ptr) == 1 )
    {
      LODWORD(v10->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v10);
    }
  }
LABEL_18:
  if ( LOBYTE(v15[1]) )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v9);
  }
  else if ( v9 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v7 >= 0 )
  {
    LODWORD(v13) = v3;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
                           (unsigned __int8)v18,
                           *(unsigned __int8 *)(a1 + 132),
                           a1,
                           3LL,
                           v13);
  }
  return (unsigned int)v7;
}
