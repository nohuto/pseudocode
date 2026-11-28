/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_374094020595449f119ac3ad801d117f___ @ 0x18030D2C0
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf14263___1_::Invoke @ 0x18030EE40 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHa_ea_18030EE40.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1802E6A6C (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_374094020595449f119ac3ad801d117f___(__int64 a1)
{
  int inited; // ebx
  CSafeElementProxy *v3; // rcx
  _QWORD *v4; // rdi
  struct HDCONTEXT__ *v6; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v7[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  _QWORD *v10; // [rsp+40h] [rbp-18h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
    {
      v4[2] = a1;
      *v4 = &off_180404068;
      v4[3] = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v6 = 0LL;
      inited = CSafeElementProxy::_InitDUserContext(v3, &v6);
      if ( inited >= 0 )
      {
        v8 = *(_QWORD *)(a1 + 24);
        v9 = 0LL;
        v7[0] = 32;
        v7[1] = 33793;
        v10 = v4;
        inited = DUserPostEvent(v7, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(_QWORD *, __int64))(*v4 + 8LL))(v4, 1LL);
        DeleteHandle(v6);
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
