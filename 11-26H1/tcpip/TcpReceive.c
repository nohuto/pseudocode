/*
 * XREFs of TcpReceive @ 0x1400D4924
 * Callers:
 *     TcpNlClientReceiveDatagrams @ 0x1400D48D0 (TcpNlClientReceiveDatagrams.c)
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1400D4900 (TcpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     TcpValidateReceive @ 0x140009AD0 (TcpValidateReceive.c)
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1400CA4A0 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     TcpGetReceiveDatagramKey @ 0x1400D4C00 (TcpGetReceiveDatagramKey.c)
 *     TcpMppQuerySynDropRate @ 0x1400D4D90 (TcpMppQuerySynDropRate.c)
 */

char *__fastcall TcpReceive(__int64 a1, _QWORD *a2, char a3, _QWORD *a4)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 v8; // rcx
  _DWORD *v9; // rsi
  char *v10; // rax
  unsigned __int64 MicrosecondCount; // rax
  int *v12; // r14
  int v13; // ecx
  _QWORD *v14; // rdi
  char v15; // bp
  __int16 v16; // r12
  unsigned __int16 v17; // r13
  __int64 v18; // r14
  __int64 v19; // r8
  char *result; // rax
  __int64 v21; // [rsp+40h] [rbp-58h]
  unsigned __int64 v22; // [rsp+48h] [rbp-50h]
  unsigned int v23; // [rsp+A0h] [rbp+8h]
  unsigned int v24; // [rsp+A8h] [rbp+10h]
  __int64 v26; // [rsp+B8h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = (unsigned __int64)LockArray_high << 6;
  v9 = (char *)ReceiveDpcTable + v8;
  v21 = LockArray_high;
  v10 = (char *)qword_140230818;
  v23 = LockArray_high;
  v24 = 0;
  *(_DWORD *)((char *)ReceiveDpcTable + v8 + 20) = 1;
  ++*(_DWORD *)&v10[v8];
  v26 = 0LL;
  v22 = v8;
  if ( a4 && (_DWORD *)*a4 == v9 )
  {
    v9[1] = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  }
  else
  {
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 1);
    v12 = v9 + 2;
    v9[1] = MicrosecondCount / 0x3E8;
    TcpMppQuerySynDropRate(v9 + 3, v9 + 4, v9 + 2);
    if ( SynAttackInProgress )
    {
      v13 = SynDropRate;
      if ( *v12 > (unsigned int)SynDropRate )
        v13 = *v12;
      *v12 = v13;
    }
    LockArray_high = v23;
    if ( a4 )
      *a4 = v9;
  }
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      ++v24;
      *(_DWORD *)(*(_QWORD *)(a2[1] + 8LL) + 92LL) |= 0x100u;
      if ( a3 )
        a2[10] = TcpValidateReceive(a1, (__int64)a2, LockArray_high);
      v18 = a2[10];
      v26 += *(unsigned int *)(*(_QWORD *)(a2[1] + 8LL) + 24LL);
      if ( !v18 )
      {
        if ( v14 )
        {
          TcpMatchReceive(a1, v14, a2, v9, v16, v17, v15);
          v14 = 0LL;
          v15 = 0;
        }
        goto LABEL_24;
      }
      if ( !v14 )
        goto LABEL_23;
      if ( v17 != *(_WORD *)v18
        || v16 != *(_WORD *)(v18 + 2)
        || v14[4] != a2[4]
        || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), v14[3], a2[3]) )
      {
        break;
      }
      v15 |= *(_BYTE *)(v18 + 13);
LABEL_24:
      a2 = (_QWORD *)*a2;
      LockArray_high = v23;
      if ( !a2 )
      {
        if ( v14 )
          TcpMatchReceive(a1, v14, 0LL, v9, v16, v17, v15);
        goto LABEL_27;
      }
    }
    TcpMatchReceive(a1, v14, a2, v9, v16, v17, v15);
LABEL_23:
    v15 = *(_BYTE *)(v18 + 13);
    v16 = *(_WORD *)(v18 + 2);
    v17 = *(_WORD *)v18;
    v14 = a2;
    a2[11] = TcpGetReceiveDatagramKey(a1, a2);
    goto LABEL_24;
  }
LABEL_27:
  v19 = 192 * v21;
  *(_QWORD *)(v19 + *(_QWORD *)(a1 + 128) + 48) += v26;
  *(_QWORD *)(v19 + *(_QWORD *)(a1 + 128) + 40) += v24;
  --*(_DWORD *)((char *)qword_140230818 + v22);
  result = TcpFlushDelay(v23, v9[1]);
  v9[5] = 0;
  return result;
}
