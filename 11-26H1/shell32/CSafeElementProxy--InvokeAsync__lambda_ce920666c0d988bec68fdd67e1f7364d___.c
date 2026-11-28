/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_ce920666c0d988bec68fdd67e1f7364d___ @ 0x1804B5BDC
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x1804BA9E0 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STAT.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___ @ 0x1804B6014 (CSafeElementProxy--InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___--InvokeHelper__lambd.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1804BDA0C (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_ce920666c0d988bec68fdd67e1f7364d___(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  int inited; // ebx
  LPVOID v5; // rax
  CSafeElementProxy *v6; // rcx
  __int64 v7; // rdi
  struct HDCONTEXT__ *v9; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v10[2]; // [rsp+28h] [rbp-40h] BYREF
  PVOID Ptr; // [rsp+30h] [rbp-38h]
  __int64 v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]

  AcquireSRWLockShared(a1 + 5);
  if ( a1[3].Ptr )
  {
    v5 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5
      && (v7 = CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___(
                 v5,
                 a2,
                 a1)) != 0 )
    {
      v9 = 0LL;
      inited = CSafeElementProxy::_InitDUserContext(v6, &v9);
      if ( inited >= 0 )
      {
        Ptr = a1[3].Ptr;
        v12 = 0LL;
        v10[0] = 32;
        v10[1] = 33793;
        v13 = v7;
        inited = DUserPostEvent(v10, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, 1LL);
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
  ReleaseSRWLockShared(a1 + 5);
  return (unsigned int)inited;
}
