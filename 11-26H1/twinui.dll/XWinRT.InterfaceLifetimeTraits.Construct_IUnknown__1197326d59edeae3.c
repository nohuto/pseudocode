/*
 * XREFs of ??$Construct@UIUnknown@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIUnknown@@@detail@1@PEAUIUnknown@@@Z
 * Callers:
 *     ?ReplaceAll@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall XWinRT::InterfaceLifetimeTraits::Construct<IUnknown>(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  volatile signed __int32 *v5; // rax
  Windows::Internal::Details::Git *v6; // rcx
  volatile signed __int32 *v7; // rsi
  int v8; // ebp
  __int64 v9; // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  if ( a2 )
  {
    v12 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a2)(a2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, &v12) >= 0 )
    {
      *(_BYTE *)(a1 + 8) = 0;
      *(_QWORD *)a1 = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v11 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    else
    {
      v5 = (volatile signed __int32 *)operator new(8LL, (const struct std::nothrow_t *)&std::nothrow);
      v7 = v5;
      if ( v5 )
      {
        *v5 = 1;
        *((_DWORD *)v5 + 1) = 0;
        v8 = Windows::Internal::Details::Git::Acquire(v6);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, volatile signed __int32 *))(*(_QWORD *)qword_1804E0CE0
                                                                                              + 24LL))(
                 qword_1804E0CE0,
                 a2,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 v7 + 1);
        }
        if ( v8 < 0 )
        {
          XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v7);
        }
        else
        {
          *(_QWORD *)a1 = v7;
          *(_BYTE *)(a1 + 8) = 1;
        }
      }
      else
      {
        v8 = -2147024882;
      }
      v9 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      return (unsigned int)v8;
    }
  }
  return v4;
}
