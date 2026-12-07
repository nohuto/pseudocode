/*
 * XREFs of TcpTcbSendDatagramsComplete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppq_EtwWriteTransfer
 *     TcpCompleteTcbSend
 *     TcpTcbQueryIpsecMtuAndRetransmit
 *     TcpUnsegmentTcbSend
 */

void __fastcall TcpTcbSendDatagramsComplete(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v5; // r14
  int v6; // eax
  __int64 v7; // r15
  _QWORD *v8; // rsi
  _NET_BUFFER *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  _QWORD *v13; // rdx
  _QWORD *v14; // r8
  _QWORD *v15; // r9
  signed __int64 v16; // rcx
  bool v17; // cc
  signed __int64 v18; // rcx
  _NET_BUFFER *Alignment; // rdi
  __int64 v20; // rdi
  __int64 v21; // r12
  __int64 v22; // r9
  __int64 v23; // [rsp+28h] [rbp-60h]
  _QWORD *v24; // [rsp+30h] [rbp-58h] BYREF
  GUID v25; // [rsp+38h] [rbp-50h] BYREF

  v5 = &v24;
  v24 = 0LL;
  do
  {
    v6 = *(_DWORD *)(a1 + 140);
    v7 = a1;
    v8 = (_QWORD *)a1;
    if ( !v6 )
    {
      goto LABEL_3;
    }
    v20 = *(_QWORD *)(a1 + 16);
    v21 = *(unsigned __int16 *)(v20 + 10);
    if ( v6 == -1073741306 )
    {
      if ( *(_DWORD *)(v20 + v21 + 32) )
      {
        if ( !TcpTcbQueryIpsecMtuAndRetransmit(
                *(_DWORD **)(v20 + v21 + 16),
                *(_DWORD *)(*(_QWORD *)(v20 + v21 + 24) + 92LL)) )
        {
          if ( dword_14022C424 )
          {
            v25 = 0LL;
            if ( unk_140236822 < 0 )
            {
              v6 = *(_DWORD *)(a1 + 140);
LABEL_21:
              v22 = *(_QWORD *)(v20 + v21 + 16);
              LODWORD(v23) = v6;
              *(_QWORD *)&v25.Data1 = a1;
              McTemplateK0ppq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_COMPLETION_FAILURE,
                &v25,
                v22,
                a1,
                v23);
            }
          }
        }
      }
    }
    else if ( dword_14022C424 )
    {
      v25 = 0LL;
      if ( unk_140236822 < 0 )
      {
        goto LABEL_21;
      }
    }
LABEL_3:
    v9 = *(_NET_BUFFER **)(a1 + 8);
    a1 = *(_QWORD *)a1;
    if ( v9 )
    {
      for ( ; v9->Link.Alignment; v9 = (_NET_BUFFER *)v8[1] )
      {
        Alignment = (_NET_BUFFER *)v9->Link.Alignment;
        v9->Link.Alignment = v9->Next->Link.Alignment;
        TcpUnsegmentTcbSend(Alignment);
        NetioFreeNetBuffer((__int64)Alignment, a3);
      }
      TcpUnsegmentTcbSend(v9);
    }
    v10 = v8[2];
    v11 = *(unsigned __int16 *)(v10 + 10);
    v12 = *(_DWORD *)(v10 + v11 + 32);
    if ( v12 )
    {
      v13 = *(_QWORD **)(v10 + v11 + 24);
      do
      {
        v14 = v13;
        v15 = v13;
        v13 = (_QWORD *)*v13;
        v16 = _InterlockedExchangeAdd64(v14 + 5, 0xFFFFFFFFFFFFFFFFuLL);
        v17 = v16 <= 1;
        v18 = v16 - 1;
        if ( v17 )
        {
          if ( v18 )
          {
            __fastfail(0xEu);
          }
          *v5 = v14;
          v5 = v15;
        }
        --v12;
      }
      while ( v12 );
    }
    v8[14] = 0LL;
    NetioFreeNetBufferList(v7, a3);
    *v5 = 0LL;
  }
  while ( a1 );
  if ( v24 )
  {
    TcpCompleteTcbSend(v24);
  }
}
