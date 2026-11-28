/*
 * XREFs of TcpTcbSendDatagramsComplete @ 0x14004F0D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpUnsegmentTcbSend @ 0x14004F300 (TcpUnsegmentTcbSend.c)
 *     TcpCompleteTcbSend @ 0x14004F3E0 (TcpCompleteTcbSend.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400D9118 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x140163E00 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpTcbSendDatagramsComplete(__int64 *a1, __int64 a2, unsigned __int8 a3)
{
  __int64 *v5; // r14
  int v6; // eax
  __int64 *v7; // r15
  _QWORD *v8; // rsi
  struct _NET_BUFFER *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  _QWORD *v13; // rdx
  _QWORD *v14; // r8
  __int64 *v15; // r9
  signed __int64 v16; // rcx
  bool v17; // cc
  signed __int64 v18; // rcx
  __int64 result; // rax
  struct _NET_BUFFER *Alignment; // rdi
  __int64 v21; // rdi
  __int64 v22; // r12
  __int64 v23; // r9
  __int64 v24; // [rsp+30h] [rbp-58h] BYREF
  __int128 v25; // [rsp+38h] [rbp-50h] BYREF

  v5 = &v24;
  v24 = 0LL;
  do
  {
    v6 = *((_DWORD *)a1 + 35);
    v7 = a1;
    v8 = a1;
    if ( !v6 )
      goto LABEL_3;
    v21 = a1[2];
    v22 = *(unsigned __int16 *)(v21 + 10);
    if ( v6 == -1073741306 )
    {
      if ( *(_DWORD *)(v21 + v22 + 32) )
      {
        if ( !(unsigned __int8)TcpTcbQueryIpsecMtuAndRetransmit(*(PKSPIN_LOCK *)(v21 + v22 + 16)) )
        {
          if ( dword_14022C424 )
          {
            v25 = 0LL;
            if ( byte_140236822 < 0 )
            {
              v6 = *((_DWORD *)a1 + 35);
LABEL_21:
              v23 = *(_QWORD *)(v21 + v22 + 16);
              *(_QWORD *)&v25 = a1;
              McTemplateK0ppq_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_SEND_COMPLETION_FAILURE,
                (unsigned int)&v25,
                v23,
                (char)a1,
                v6);
            }
          }
        }
      }
    }
    else if ( dword_14022C424 )
    {
      v25 = 0LL;
      if ( byte_140236822 < 0 )
        goto LABEL_21;
    }
LABEL_3:
    v9 = (struct _NET_BUFFER *)a1[1];
    a1 = (__int64 *)*a1;
    if ( v9 )
    {
      for ( ; v9->Link.Alignment; v9 = (struct _NET_BUFFER *)v8[1] )
      {
        Alignment = (struct _NET_BUFFER *)v9->Link.Alignment;
        v9->Link.Alignment = v9->Next->Link.Alignment;
        TcpUnsegmentTcbSend(Alignment);
        NetioFreeNetBuffer(Alignment, a3);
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
            __fastfail(0xEu);
          *v5 = (__int64)v14;
          v5 = v15;
        }
        --v12;
      }
      while ( v12 );
    }
    v8[14] = 0LL;
    result = NetioFreeNetBufferList(v7, a3);
    *v5 = 0LL;
  }
  while ( a1 );
  if ( v24 )
    return TcpCompleteTcbSend(v24);
  return result;
}
