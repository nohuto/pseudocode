/*
 * XREFs of ?Create@DXGCHANNELENDPOINTPROXY@@SAJIPEAUIDXGCHANNELSUBSCRIBER@@PEAVDXGVMBUSCHANNEL@@PEAPEAV1@@Z
 * Callers:
 *     ?RegisterSubscriber@DXGVMBUSCHANNEL@@QEAAJIPEAUIDXGCHANNELSUBSCRIBER@@PEAPEAUIDXGCHANNEL@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGCHANNELENDPOINTPROXY::Create(
        int a1,
        struct IDXGCHANNELSUBSCRIBER *a2,
        struct DXGVMBUSCHANNEL *a3,
        struct DXGCHANNELENDPOINTPROXY **a4)
{
  _DWORD *v8; // rax
  _DWORD *v9; // rcx
  unsigned int v10; // ebx

  v8 = operator new(0x98uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v9 = v8;
  if ( v8 )
  {
    v8[8] = 1;
    *(_QWORD *)v8 = &DXGCHANNELENDPOINTPROXY::`vftable'{for `IDXGCHANNEL'};
    *((_QWORD *)v8 + 1) = &DXGCHANNELENDPOINTPROXY::`vftable'{for `IDXGEXPANDHANDLETABLECALLBACK'};
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_QWORD *)v8 + 8) = 0LL;
    *((_QWORD *)v8 + 10) = 0LL;
    *((_QWORD *)v8 + 11) = 0LL;
    *((_QWORD *)v8 + 12) = 0LL;
    v8[26] = 0;
    v8[27] = 82;
    v8[28] = 77;
    v8[30] = 0x2000;
    *((_QWORD *)v8 + 16) = 0LL;
    *((_QWORD *)v8 + 17) = 0LL;
    *((_QWORD *)v8 + 18) = 0LL;
    *((_QWORD *)v8 + 3) = v8 + 4;
    *((_QWORD *)v8 + 2) = v8 + 4;
  }
  else
  {
    v9 = 0LL;
  }
  if ( a2 )
  {
    *((_QWORD *)v9 + 17) = a2;
    v10 = 0;
    v9[9] = a1;
    *((_QWORD *)v9 + 16) = a3;
    *a4 = (struct DXGCHANNELENDPOINTPROXY *)v9;
  }
  else
  {
    v10 = -1073741823;
    if ( v9 )
    {
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  return v10;
}
