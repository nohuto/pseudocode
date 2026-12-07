/*
 * XREFs of TtmpQueueTerminalDisplayStateOntoDevice
 * Callers:
 *     TtmpPushTerminalState
 * Callees:
 *     ExAllocatePool2
 *     TtmiLogError
 */

void __fastcall TtmpQueueTerminalDisplayStateOntoDevice(__int64 a1, __int64 a2, int a3)
{
  unsigned __int64 v3; // rsi
  __int64 *v5; // rcx
  __int64 *i; // rbx
  int v7; // edx
  int v8; // r8d
  _QWORD *Pool2; // rax
  _QWORD *v10; // rcx
  __int64 *v11; // rax

  v3 = *(_QWORD *)(a2 + 56);
  if ( v3 )
  {
    v5 = (__int64 *)(16 * (a3 + 8LL) + a1);
    for ( i = (__int64 *)*v5; ; i = (__int64 *)*i )
    {
      if ( i == v5 )
      {
        goto LABEL_11;
      }
      if ( i[3] == *(_QWORD *)(a2 + 24) && *((_DWORD *)i + 8) == *(_DWORD *)(a2 + 32) )
      {
        v7 = 2825;
        v8 = -1073741270;
LABEL_9:
        TtmiLogError("TtmpQueueTerminalDisplayStateOntoDevice", v7, v8, -1);
        return;
      }
      if ( i[2] >= v3 )
      {
        break;
      }
    }
    i = (__int64 *)i[1];
LABEL_11:
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'DmtT');
    v10 = Pool2;
    if ( !Pool2 )
    {
      v7 = 2860;
      v8 = -1073741670;
      goto LABEL_9;
    }
    Pool2[2] = v3;
    Pool2[3] = *(_QWORD *)(a2 + 24);
    *((_DWORD *)Pool2 + 8) = *(_DWORD *)(a2 + 32);
    v11 = (__int64 *)*i;
    if ( *(__int64 **)(*i + 8) != i )
    {
      __fastfail(3u);
    }
    *v10 = v11;
    v10[1] = i;
    v11[1] = (__int64)v10;
    *i = (__int64)v10;
  }
}
