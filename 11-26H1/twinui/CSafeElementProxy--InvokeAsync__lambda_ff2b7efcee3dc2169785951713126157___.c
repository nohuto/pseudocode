/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_ff2b7efcee3dc2169785951713126157___ @ 0x18030D404
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long_::Invoke @ 0x18030EEA0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyou_ea_18030EEA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1802E6A6C (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_ff2b7efcee3dc2169785951713126157___(__int64 a1, _DWORD *a2)
{
  int inited; // ebx
  _DWORD *v5; // rax
  CSafeElementProxy *v6; // rcx
  _DWORD *v7; // rdi
  struct HDCONTEXT__ *v9; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-20h]
  _DWORD *v13; // [rsp+40h] [rbp-18h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v5;
    if ( v5 )
    {
      *(_QWORD *)v5 = &off_180404058;
      v5[2] = *a2;
      *((_QWORD *)v5 + 2) = a1;
      *((_QWORD *)v5 + 3) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v9 = 0LL;
      inited = CSafeElementProxy::_InitDUserContext(v6, &v9);
      if ( inited >= 0 )
      {
        v11 = *(_QWORD *)(a1 + 24);
        v12 = 0LL;
        v10[0] = 32;
        v10[1] = 33793;
        v13 = v7;
        inited = DUserPostEvent(v10, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v7 + 8LL))(v7, 1LL);
        DeleteHandle(v9);
      }
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147467259;
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 40));
  return (unsigned int)inited;
}
