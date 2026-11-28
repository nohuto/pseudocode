/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_fcf2438efcc556e19d634a6f8897a51e___ @ 0x1804B5D10
 * Callers:
 *     ?SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804BB240 (-SetGlobalItemState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1804BDA0C (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_fcf2438efcc556e19d634a6f8897a51e___(__int64 a1, __int64 a2)
{
  int inited; // ebx
  _QWORD *v5; // rax
  CSafeElementProxy *v6; // rcx
  _QWORD *v7; // rdi
  struct HDCONTEXT__ *v9; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v10[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v11; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+38h] [rbp-40h]
  _QWORD *v13; // [rsp+40h] [rbp-38h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v5;
    if ( v5 )
    {
      *v5 = &off_180615820;
      v5[1] = *(_QWORD *)a2;
      *((_DWORD *)v5 + 4) = *(_DWORD *)(a2 + 8);
      v5[3] = a1;
      v5[4] = 0LL;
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
          (*(void (__fastcall **)(_QWORD *, __int64))(*v7 + 8LL))(v7, 1LL);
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
