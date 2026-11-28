/*
 * XREFs of ?GetAt@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIUnknown@@@Z @ 0x1800748F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::GetAt(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3)
{
  __int64 v4; // rdi
  __int64 v6; // rbx
  int v7; // r15d
  RTL_SRWLOCK *v8; // rsi
  __int64 v9; // rax
  int v10; // edi

  v4 = a2;
  *a3 = 0LL;
  v6 = 0LL;
  LOBYTE(v7) = 0;
  v8 = (RTL_SRWLOCK *)(a1 + 120);
  if ( *(_DWORD *)(a1 + 112) == 1 )
  {
    if ( SLODWORD(v8->Ptr) >= 0 )
      ++LODWORD(v8->Ptr);
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)(a1 + 120));
  }
  if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 80) )
  {
    v10 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  else
  {
    if ( *a3 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 16LL))(*a3);
      *a3 = 0LL;
    }
    v9 = *(_QWORD *)(a1 + 96);
    v7 = *(_DWORD *)(v9 + 16 * v4 + 8);
    v6 = *(_QWORD *)(v9 + 16 * v4);
    if ( (_BYTE)v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v6);
    }
    else if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(v9 + 16 * v4));
    }
    v10 = 0;
  }
  if ( *(_DWORD *)(a1 + 112) == 1 )
    --LODWORD(v8->Ptr);
  else
    ReleaseSRWLockShared(v8);
  if ( v10 >= 0 )
  {
    v10 = 0;
    if ( (_BYTE)v7 )
    {
      *a3 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)qword_1804E0CE0 + 40LL))(
              qword_1804E0CE0,
              *(unsigned int *)(v6 + 4),
              &GUID_00000000_0000_0000_c000_000000000046,
              a3);
      if ( v10 >= 0 && _InterlockedExchangeAdd((volatile signed __int32 *)v6, 0xFFFFFFFF) == 1 )
      {
        if ( *(_DWORD *)(v6 + 4) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1804E0CE0 + 32LL))(qword_1804E0CE0);
        operator delete((void *)v6, (const struct std::nothrow_t *)8);
      }
    }
    else
    {
      *a3 = v6;
    }
  }
  return (unsigned int)v10;
}
