/*
 * XREFs of TcpSendDatagramsComplete @ 0x1400D8EC0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400D9118 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpSendDatagramsComplete(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v5; // rbx
  _QWORD *v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // esi
  int v10; // esi
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rsi
  KIRQL v17; // r15
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // [rsp+28h] [rbp-60h]
  __int128 v23; // [rsp+30h] [rbp-58h] BYREF

  do
  {
    v5 = a1;
    v6 = a1;
    a1 = (_QWORD *)*a1;
    v7 = *((unsigned int *)v5 + 35);
    if ( (_DWORD)v7 )
    {
      if ( dword_14022C424 )
      {
        v23 = 0LL;
        if ( byte_140236822 < 0 )
        {
          LODWORD(v22) = v7;
          McTemplateK0ppq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SEND_COMPLETION_FAILURE,
            (unsigned int)&v23,
            *(_QWORD *)(v5[2] + *(unsigned __int16 *)(v5[2] + 10LL) + 16LL),
            (char)v6,
            v22,
            v6,
            *((_QWORD *)&v23 + 1));
        }
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v7, a2) )
    {
      v14 = v5[2];
      v15 = *(unsigned __int16 *)(v14 + 10);
      v16 = *(_QWORD *)(v14 + v15 + 16);
      if ( v16 )
      {
        v17 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(v14 + v15 + 16));
        v18 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v16 + 32) + 8LL) + 24LL);
        v19 = *(unsigned __int16 *)(*(_QWORD *)(v16 + 24) + 24LL);
        if ( (_WORD)v19 == 2 )
        {
          if ( (*(_DWORD *)(v18 + 176) & 1) != 0 )
          {
            v20 = *(_QWORD *)(v18 + 48);
LABEL_15:
            LOBYTE(v19) = 1;
            NetioNcmFastActiveReferenceRequest(11LL, v19, v20);
            *(_WORD *)(v16 + 804) &= ~0x40u;
            KeReleaseSpinLock((PKSPIN_LOCK)v16, v17);
            TcpDereferenceTcb(v16);
            goto LABEL_3;
          }
        }
        else if ( (_WORD)v19 == 23 && (*(_DWORD *)(v18 + 176) & 2) != 0 )
        {
          v20 = *(_QWORD *)(v18 + 72);
          goto LABEL_15;
        }
        v20 = 0LL;
        goto LABEL_15;
      }
    }
LABEL_3:
    v8 = v5[1];
    v9 = *(_DWORD *)(v8 + 24) + *(_DWORD *)(v8 + 40) + *(_DWORD *)(v8 + 88) - *(_DWORD *)(v8 + 84);
    *(_DWORD *)(v8 + 88) = 0;
    v10 = v9 - *(_DWORD *)(v8 + 80);
    while ( v10 )
    {
      v21 = *(_QWORD *)(v8 + 32);
      *(_QWORD *)(v8 + 32) = *(_QWORD *)v21;
      v10 -= *(_DWORD *)(v21 + 40);
      NetioFreeMdl(v21);
    }
    v11 = *(_QWORD *)(v8 + 32);
    *(_DWORD *)(v8 + 24) = *(_DWORD *)(v8 + 84);
    v12 = *(_DWORD *)(v8 + 80);
    *(_DWORD *)(v8 + 40) = v12;
    *(_QWORD *)(v8 + 8) = v11;
    *(_DWORD *)(v8 + 16) = v12;
    if ( v11 && v12 > *(_DWORD *)(v11 + 40) )
      NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v8);
    if ( (*(_DWORD *)(v8 + 92) & 0x80u) != 0 )
    {
      NetioFreeMdl(**(_QWORD **)(v8 + 32));
      **(_QWORD **)(v8 + 32) = 0LL;
    }
    result = NetioFreeNetBufferList(v6, a3);
  }
  while ( a1 );
  return result;
}
