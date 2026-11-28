/*
 * XREFs of ??$InvokeAsync@V_lambda_0cc874c6900c75cb7130098f731439ac_@@@CSafeElementProxy@@QEAAJAEBV_lambda_0cc874c6900c75cb7130098f731439ac_@@PEAX@Z @ 0x180462A28
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_600d8036b0df8c3bcfb6632fb6296c64_@@@TaskScheduler@shell@@UEAAJXZ @ 0x180463200 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_600d8036b0df8c3bcfb6632fb6296c64_@@@TaskSchedul.c)
 * Callees:
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18010B9FC (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync<_lambda_0cc874c6900c75cb7130098f731439ac_>(
        __int64 a1,
        __int128 *a2,
        struct HDCONTEXT__ *a3)
{
  RTL_SRWLOCK *v3; // rbp
  int inited; // esi
  CSafeElementProxy *v7; // rcx
  char *v8; // rdi
  __int128 v9; // xmm0
  __int64 v10; // rax
  _DWORD v12[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  int v14; // [rsp+30h] [rbp-18h]
  char *v15; // [rsp+38h] [rbp-10h]
  struct HDCONTEXT__ *v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  v3 = (RTL_SRWLOCK *)(a1 + 40);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v8 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      *(_QWORD *)v8 = &CSafeElementProxy::InvokeHelper<_lambda_0cc874c6900c75cb7130098f731439ac_>::`vftable';
      v9 = *a2;
      *((_QWORD *)v8 + 4) = 0LL;
      *((_QWORD *)v8 + 3) = a1;
      *(_OWORD *)(v8 + 8) = v9;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v7, &v16);
      if ( inited >= 0 )
      {
        memset_0(v12, 0, 0x20uLL);
        v10 = *(_QWORD *)(a1 + 24);
        v14 = 0;
        v13 = v10;
        v12[0] = 32;
        v12[1] = 33793;
        v15 = v8;
        inited = DUserPostEvent(v12, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v8 + 8LL))(v8, 1LL);
        DeleteHandle(v16);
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
