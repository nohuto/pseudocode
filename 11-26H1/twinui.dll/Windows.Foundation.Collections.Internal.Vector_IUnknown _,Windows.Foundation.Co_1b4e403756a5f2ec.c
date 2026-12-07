/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z
 *     ?RemoveAtEnd@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?RemoveObjectAt@CAgileEnumerableObjectCollection@@UEAAJI@Z
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ
 *     ?ResizeStorage@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_s_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  volatile signed __int32 *v6; // r14
  int v7; // ebx
  unsigned int *v8; // rsi
  __int64 v9; // r9
  _BYTE *v10; // rcx
  unsigned int *v11; // r14
  unsigned int v12; // edx
  unsigned int v13; // r9d
  unsigned int v14; // edx
  __int64 v15; // r8
  RTL_SRWLOCK *v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-48h]
  __int128 v19; // [rsp+30h] [rbp-38h]
  int v20; // [rsp+70h] [rbp+8h] BYREF
  RTL_SRWLOCK *v21; // [rsp+88h] [rbp+20h] BYREF

  v20 = 0;
  v6 = 0LL;
  BYTE8(v19) = 0;
  XWinRT::SerializingLockPolicy::Write(&v21, (RTL_SRWLOCK *)(a1 + 112), &v20);
  v7 = v20;
  if ( v20 >= 0 )
  {
    v8 = (unsigned int *)(a1 + 80);
    if ( a3 )
    {
      a2 = *v8 - 1;
    }
    if ( a2 >= *v8 )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v20, *(unsigned __int8 *)(a1 + 133), a1 + 136);
      v7 = 0;
      v9 = *(_QWORD *)(a1 + 96);
      v10 = (_BYTE *)(v9 + 16LL * a2);
      v11 = (unsigned int *)(a1 + 80);
      if ( v10[8] )
      {
        --*(_DWORD *)(a1 + 88);
        v11 = (unsigned int *)(a1 + 80);
      }
      v19 = *(_OWORD *)v10;
      v12 = *v8;
      if ( a2 < *v8 - 1
        && (v8 = v11, memmove_s_0(
                        v10,
                        16LL * (~a2 + v12),
                        (const void *const)(v9 + 16LL * (a2 + 1)),
                        16LL * (~a2 + v12))) )
      {
        v7 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      else
      {
        ++*(_DWORD *)(a1 + 128);
        --*v8;
        v13 = *(_DWORD *)(a1 + 84);
        v14 = v13 / 3;
        if ( *v8 < v13 / 3 )
        {
          v15 = 1LL;
          if ( v13 - 1 >= v13 - v14 )
          {
            v15 = v14;
          }
          v7 = Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::ResizeStorage(
                 a1,
                 v13 - (unsigned int)v15,
                 v15);
        }
      }
      v6 = (volatile signed __int32 *)v19;
    }
  }
  if ( v21 )
  {
    v16 = v21 + 1;
    if ( LODWORD(v21->Ptr) == 1 )
    {
      LODWORD(v16->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v16);
    }
  }
  if ( BYTE8(v19) )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v7 >= 0 )
  {
    LODWORD(v18) = a2;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
                           (unsigned __int8)v20,
                           *(unsigned __int8 *)(a1 + 132),
                           a1,
                           2LL,
                           v18);
  }
  return (unsigned int)v7;
}
