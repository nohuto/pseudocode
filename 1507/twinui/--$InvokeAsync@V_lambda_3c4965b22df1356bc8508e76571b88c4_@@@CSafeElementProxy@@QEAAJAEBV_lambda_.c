/*
 * XREFs of ??$InvokeAsync@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@QEAAJAEBV_lambda_3c4965b22df1356bc8508e76571b88c4_@@PEAX@Z @ 0x180485A24
 * Callers:
 *     ??$Invoke@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@QEAAJAEBV_lambda_3c4965b22df1356bc8508e76571b88c4_@@@Z @ 0x18048568C (--$Invoke@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@QEAAJAEBV_lambda_3c496.c)
 * Callees:
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18010B9FC (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync<_lambda_3c4965b22df1356bc8508e76571b88c4_>(
        __int64 a1,
        __int128 *a2,
        __int64 a3)
{
  RTL_SRWLOCK *v3; // rbp
  int inited; // esi
  CSafeElementProxy *v8; // rcx
  char *v9; // rdi
  __int128 v10; // xmm0
  __int64 v11; // rax
  _DWORD v13[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]
  int v15; // [rsp+30h] [rbp-28h]
  char *v16; // [rsp+38h] [rbp-20h]
  struct HDCONTEXT__ *v17; // [rsp+60h] [rbp+8h] BYREF

  v3 = (RTL_SRWLOCK *)(a1 + 40);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v9 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      *(_QWORD *)v9 = &CSafeElementProxy::InvokeHelper<_lambda_3c4965b22df1356bc8508e76571b88c4_>::`vftable';
      v10 = *a2;
      *((_QWORD *)v9 + 3) = a1;
      *((_QWORD *)v9 + 4) = a3;
      *(_OWORD *)(v9 + 8) = v10;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v8, &v17);
      if ( inited >= 0 )
      {
        memset_0(v13, 0, 0x20uLL);
        v11 = *(_QWORD *)(a1 + 24);
        v15 = 0;
        v14 = v11;
        v13[0] = 32;
        v13[1] = 33793;
        v16 = v9;
        inited = DUserPostEvent(v13, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v9 + 8LL))(v9, 1LL);
        DeleteHandle(v17);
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
  ReleaseSRWLockShared(v3);
  return (unsigned int)inited;
}
