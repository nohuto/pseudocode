/*
 * XREFs of ??$InvokeAsync@V_lambda_b74606138bd3cf8e325c69e6f62cdc75_@@@CSafeElementProxy@@QEAAJAEBV_lambda_b74606138bd3cf8e325c69e6f62cdc75_@@PEAX@Z @ 0x18048D7F0
 * Callers:
 *     ?Invoke@?$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_@@$00@Details@WRL@Microsoft@@UEAAJK@Z @ 0x18048EAF0 (-Invoke@-$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_9993b01ab16a6f8979b6d91c1d.c)
 * Callees:
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18010B9FC (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync<_lambda_b74606138bd3cf8e325c69e6f62cdc75_>(
        __int64 a1,
        int *a2,
        struct HDCONTEXT__ *a3)
{
  RTL_SRWLOCK *v3; // rbp
  int inited; // esi
  _QWORD *v7; // rax
  CSafeElementProxy *v8; // rcx
  _QWORD *v9; // rdi
  int v10; // eax
  __int64 v11; // rax
  _DWORD v13[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+30h] [rbp-18h]
  _QWORD *v16; // [rsp+38h] [rbp-10h]
  struct HDCONTEXT__ *v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = a3;
  v3 = (RTL_SRWLOCK *)(a1 + 40);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v7;
    if ( v7 )
    {
      *v7 = &CSafeElementProxy::InvokeHelper<_lambda_b74606138bd3cf8e325c69e6f62cdc75_>::`vftable';
      v10 = *a2;
      v9[3] = 0LL;
      *((_DWORD *)v9 + 2) = v10;
      v9[2] = a1;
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
          (*(void (__fastcall **)(_QWORD *, __int64))(*v9 + 8LL))(v9, 1LL);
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
