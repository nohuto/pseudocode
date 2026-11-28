/*
 * XREFs of TcpSendTrackerDetectLoss @ 0x1400F6730
 * Callers:
 *     TcpRackTimeout @ 0x1400F6564 (TcpRackTimeout.c)
 *     TcpReceiveSack @ 0x14013DEF0 (TcpReceiveSack.c)
 * Callees:
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1400F6C14 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     Bbr2OnDataLost @ 0x14016ABD4 (Bbr2OnDataLost.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpSendTrackerDetectLoss(__int64 a1, int a2, int a3, unsigned int *a4, __int64 a5)
{
  __int64 v5; // r10
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  __int64 v10; // r9
  int v11; // r8d
  unsigned __int8 v13; // r14
  int v14; // ecx
  _QWORD *v15; // rbp
  int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  int *v20; // r13
  _DWORD *v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  unsigned int v24; // ecx
  int v25; // [rsp+20h] [rbp-A8h]
  int v26; // [rsp+28h] [rbp-A0h]
  char v27; // [rsp+30h] [rbp-98h]
  int v28; // [rsp+48h] [rbp-80h]
  int v29; // [rsp+50h] [rbp-78h]
  __int128 v31; // [rsp+70h] [rbp-58h] BYREF

  v5 = a5;
  v6 = (_QWORD *)(a1 + 64);
  v7 = *(_QWORD **)(a1 + 64);
  v10 = a1 - 968;
  v11 = a2;
  v13 = 0;
  while ( v7 != v6 )
  {
    v14 = *((_DWORD *)v7 - 7);
    if ( *(_DWORD *)a1 - v14 <= 0 && (*(_DWORD *)a1 != v14 || *(_DWORD *)(a1 + 4) - *((_DWORD *)v7 - 9) <= 0) )
      break;
    v15 = (_QWORD *)*v7;
    v16 = v11 + *(_DWORD *)(a1 + 8) + v14;
    if ( a3 - v16 < 0 )
    {
      v17 = *a4;
      v18 = v16 - a3;
      if ( *a4 <= v18 )
        v17 = v18;
      *a4 = v17;
      goto LABEL_8;
    }
    v20 = (int *)(v7 - 5);
    *(_DWORD *)(a1 + 88) += *((_DWORD *)v7 - 9) - *((_DWORD *)v7 - 10);
    *(_DWORD *)(a1 + 112) += *((_DWORD *)v7 - 9) - *((_DWORD *)v7 - 10);
    *((_DWORD *)v7 - 8) |= 6u;
    if ( (*(_BYTE *)(a1 - 176) & 7) == 6 )
    {
      Bbr2OnDataLost(v10, v7 - 5, v5);
      v11 = a2;
      v10 = a1 - 968;
      v5 = a5;
    }
    *(_DWORD *)(a1 + 80) += *v20 - *((_DWORD *)v7 - 9);
    *((_DWORD *)v7 - 8) = *(_DWORD *)(v7 - 4) & 7 | (8 * (*((_DWORD *)v7 - 8) >> 3) - 8);
    v21 = *(_DWORD **)(a1 + 32);
    if ( v21 && *v20 - *v21 < 0 )
      *(_QWORD *)(a1 + 32) = v20;
    v22 = *v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v23 = (_QWORD *)v7[1], (_QWORD *)*v23 != v7) )
      __fastfail(3u);
    *v23 = v22;
    v13 = 1;
    *(_QWORD *)(v22 + 8) = v23;
    v7[1] = v7;
    *v7 = v7;
    if ( dword_14022C424 && (v31 = 0LL, (byte_140236822 & 0x40) != 0) )
    {
      v24 = *((_DWORD *)v7 - 8);
      v29 = *(_DWORD *)(a1 + 80);
      v28 = *(_DWORD *)(a1 + 84);
      v27 = *((_DWORD *)v7 - 7);
      v26 = *((_DWORD *)v7 - 9);
      v25 = *v20;
      *(_QWORD *)&v31 = a1;
      McTemplateK0pqqqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_TRACKER_DETECT_LOSS,
        (unsigned int)&v31,
        v10,
        v25,
        v26,
        v27,
        v24 & 1,
        v24 >> 3,
        v28,
        v29);
      v11 = a2;
      v10 = a1 - 968;
      v5 = a5;
      v7 = v15;
    }
    else
    {
LABEL_8:
      v7 = v15;
    }
  }
  return v13;
}
