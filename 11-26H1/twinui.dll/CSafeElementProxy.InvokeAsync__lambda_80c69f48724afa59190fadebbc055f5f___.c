/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___(__int64 a1, _QWORD *a2)
{
  int inited; // ebx
  _QWORD *v5; // rax
  CSafeElementProxy *v6; // rcx
  _QWORD *v7; // rdi
  struct HDCONTEXT__ *v9; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-20h]
  _QWORD *v13; // [rsp+40h] [rbp-18h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v5 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v5;
    if ( v5 )
    {
      *v5 = &off_180400480;
      v5[1] = *a2;
      v5[2] = a1;
      v5[3] = 0LL;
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
        inited = DUserPostEvent((__int64)v10, 2LL);
        if ( inited < 0 )
        {
          (*(void (__fastcall **)(_QWORD *, __int64))(*v7 + 8LL))(v7, 1LL);
        }
        DeleteHandle((__int64)v9);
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
