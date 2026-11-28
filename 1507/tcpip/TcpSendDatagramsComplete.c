/*
 * XREFs of TcpSendDatagramsComplete @ 0x1C0066C80
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0072EE0 (OlmQueryBindingHandleByTcb.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 */

__int64 __fastcall TcpSendDatagramsComplete(TraceLoggingHProvider a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // r14
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  __int64 v6; // rbx
  int v7; // ebp
  bool v8; // zf
  int v9; // ebp
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int64 result; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbp
  KIRQL v16; // bl
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 BindingHandleByTcb; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx

  v3 = a3;
  v4 = a1;
  do
  {
    v5 = v4;
    v4 = (_QWORD *)*v4;
    if ( *((_DWORD *)v5 + 35) )
    {
      a1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_1b911121cec1f6546dd9945d03bc2af7_Traceguids);
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
    {
      v13 = v5[2];
      v14 = *(unsigned __int16 *)(v13 + 10);
      v15 = *(_QWORD *)(v14 + v13 + 16);
      if ( v15 )
      {
        v16 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(v14 + v13 + 16));
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(v15, v17, v18);
        LOBYTE(v20) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v20, BindingHandleByTcb);
        *(_WORD *)(v15 + 578) &= ~0x800u;
        KeReleaseSpinLock((PKSPIN_LOCK)v15, v16);
        TcpDereferenceTcb(v15);
      }
    }
    v6 = v5[1];
    v7 = *(_DWORD *)(v6 + 40) + *(_DWORD *)(v6 + 88) - *(_DWORD *)(v6 + 84) - *(_DWORD *)(v6 + 80);
    v8 = *(_DWORD *)(v6 + 24) + v7 == 0;
    v9 = *(_DWORD *)(v6 + 24) + v7;
    *(_DWORD *)(v6 + 88) = 0;
    if ( !v8 )
    {
      do
      {
        v21 = *(_QWORD *)(v6 + 32);
        *(_QWORD *)(v6 + 32) = *(_QWORD *)v21;
        v9 -= *(_DWORD *)(v21 + 40);
        NetioFreeMdl(v21);
      }
      while ( v9 );
    }
    *(_DWORD *)(v6 + 24) = *(_DWORD *)(v6 + 84);
    v10 = *(_DWORD *)(v6 + 80);
    v11 = *(_QWORD *)(v6 + 32);
    *(_DWORD *)(v6 + 40) = v10;
    *(_QWORD *)(v6 + 8) = v11;
    *(_DWORD *)(v6 + 16) = v10;
    if ( v11 && v10 > *(_DWORD *)(v11 + 40) )
      NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v6);
    if ( (*(_DWORD *)(v6 + 92) & 4) != 0 )
    {
      NetioFreeMdl(**(_QWORD **)(v6 + 32));
      **(_QWORD **)(v6 + 32) = 0LL;
    }
    result = NetioFreeNetBufferList(v5, v3);
  }
  while ( v4 );
  return result;
}
