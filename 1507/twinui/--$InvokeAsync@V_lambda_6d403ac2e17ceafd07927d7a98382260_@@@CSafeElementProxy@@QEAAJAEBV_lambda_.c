/*
 * XREFs of ??$InvokeAsync@V_lambda_6d403ac2e17ceafd07927d7a98382260_@@@CSafeElementProxy@@QEAAJAEBV_lambda_6d403ac2e17ceafd07927d7a98382260_@@PEAX@Z @ 0x18048D6D0
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_ab7578634c4e418fa8916acac3541a69_@@$0A@@Details@WRL@Microsoft@@UEAAJXZ @ 0x18048EA90 (-Invoke@-$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_ab7578634c4e418fa8916acac3541a.c)
 * Callees:
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18010B9FC (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync<_lambda_6d403ac2e17ceafd07927d7a98382260_>(
        __int64 a1,
        __int64 a2,
        struct HDCONTEXT__ *a3)
{
  RTL_SRWLOCK *v3; // rbp
  int inited; // esi
  _QWORD *v6; // rax
  CSafeElementProxy *v7; // rcx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  _DWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  int v13; // [rsp+30h] [rbp-18h]
  _QWORD *v14; // [rsp+38h] [rbp-10h]
  struct HDCONTEXT__ *v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  v3 = (RTL_SRWLOCK *)(a1 + 40);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v6;
    if ( v6 )
    {
      v6[3] = 0LL;
      *v6 = &CSafeElementProxy::InvokeHelper<_lambda_6d403ac2e17ceafd07927d7a98382260_>::`vftable';
      v6[2] = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v7, &v15);
      if ( inited >= 0 )
      {
        memset_0(v11, 0, 0x20uLL);
        v9 = *(_QWORD *)(a1 + 24);
        v13 = 0;
        v12 = v9;
        v11[0] = 32;
        v11[1] = 33793;
        v14 = v8;
        inited = DUserPostEvent(v11, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(_QWORD *, __int64))(*v8 + 8LL))(v8, 1LL);
        DeleteHandle(v15);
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
