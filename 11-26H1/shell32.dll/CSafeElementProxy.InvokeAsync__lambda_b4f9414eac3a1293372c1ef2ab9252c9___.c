/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_b4f9414eac3a1293372c1ef2ab9252c9___
 * Callers:
 *     ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_b4f9414eac3a1293372c1ef2ab9252c9___(__int64 a1, __int64 a2)
{
  int inited; // ebx
  CSafeElementProxy *v5; // rcx
  char *v6; // rdi
  struct HDCONTEXT__ *v8; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v9[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+38h] [rbp-40h]
  char *v12; // [rsp+40h] [rbp-38h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = (char *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      *(_QWORD *)v6 = &off_180615830;
      *(_OWORD *)(v6 + 8) = *(_OWORD *)a2;
      *((_QWORD *)v6 + 3) = *(_QWORD *)(a2 + 16);
      *((_QWORD *)v6 + 4) = a1;
      *((_QWORD *)v6 + 5) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v8 = 0LL;
      inited = CSafeElementProxy::_InitDUserContext(v5, &v8);
      if ( inited >= 0 )
      {
        v10 = *(_QWORD *)(a1 + 24);
        v11 = 0LL;
        v9[0] = 32;
        v9[1] = 33793;
        v12 = v6;
        inited = DUserPostEvent((__int64)v9, 2LL);
        if ( inited < 0 )
        {
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v6 + 8LL))(v6, 1LL);
        }
        DeleteHandle(v8);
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
