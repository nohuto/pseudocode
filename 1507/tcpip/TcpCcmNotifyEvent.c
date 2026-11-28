/*
 * XREFs of TcpCcmNotifyEvent @ 0x1C0019FB0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C003F2D8 (TcpRetransmitTcbSend.c)
 *     TcpTcbEcnProcessEce @ 0x1C0046420 (TcpTcbEcnProcessEce.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0046F00 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0075264 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00755E4 (TcpTerminateSpuriousRtoDetection.c)
 * Callees:
 *     TcpTcbEcnProcessCwndReduction @ 0x1C0076324 (TcpTcbEcnProcessCwndReduction.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qDd @ 0x1C0174F04 (WPP_SF_qDd_ea_1C0174F04.c)
 */

__int64 __fastcall TcpCcmNotifyEvent(__int64 a1, int a2, int a3, int a4, int a5, char a6)
{
  unsigned int *v6; // r14
  unsigned int v7; // esi
  char v10; // al
  __int64 v11; // rax
  __int64 v12; // rcx
  void (__fastcall *v13)(__int64, __int64, int *, unsigned int **); // rax
  __int64 v14; // rdx
  __int64 result; // rax
  bool v16; // r15
  bool v17; // zf
  char v18; // dl
  char v19; // al
  int *v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  unsigned __int8 v23; // r9
  char v24; // cl
  int *v25; // rcx
  int v26; // eax
  __int64 v27; // rax
  int v28; // edx
  __int64 v29; // rax
  int v30; // eax
  bool v31; // dl
  __int64 v32; // rax
  _DWORD *v33; // rcx
  unsigned int *v34; // [rsp+38h] [rbp-39h] BYREF
  __int64 v35; // [rsp+40h] [rbp-31h]
  int v36; // [rsp+48h] [rbp-29h] BYREF
  int v37; // [rsp+4Ch] [rbp-25h]
  int v38; // [rsp+50h] [rbp-21h]
  int v39; // [rsp+54h] [rbp-1Dh]
  int v40; // [rsp+58h] [rbp-19h]
  int v41; // [rsp+5Ch] [rbp-15h]
  int v42; // [rsp+60h] [rbp-11h]
  int v43; // [rsp+64h] [rbp-Dh]
  int v44; // [rsp+68h] [rbp-9h]
  int v45; // [rsp+6Ch] [rbp-5h]
  int v46; // [rsp+70h] [rbp-1h]
  int v47; // [rsp+74h] [rbp+3h]

  v6 = (unsigned int *)(a1 + 192);
  v7 = *(_DWORD *)(a1 + 192);
  switch ( a2 )
  {
    case 2:
      v37 = *(_DWORD *)(a1 + 500) >> 10;
      v36 = *(_DWORD *)(a1 + 496) >> 10;
      v35 = a1 + 196;
      v11 = *(_BYTE *)(a1 + 567) & 7;
      v12 = a1 + 200;
      v13 = (void (__fastcall *)(__int64, __int64, int *, unsigned int **))*((_QWORD *)&CcmDispatchTable + 5 * v11 + 4);
      v14 = 2LL;
LABEL_5:
      v34 = v6;
      v13(v12, v14, &v36, &v34);
      goto LABEL_6;
    case 5:
      v10 = *(_BYTE *)(a1 + 567);
      v36 = a4;
      v37 = a3;
      (*((void (__fastcall **)(__int64, __int64, int *, _QWORD))&CcmDispatchTable + 5 * (v10 & 7) + 4))(
        a1 + 200,
        5LL,
        &v36,
        0LL);
      goto LABEL_6;
    case 1:
      v12 = a1 + 200;
      v36 = *(unsigned __int8 *)(a1 + 528);
      v37 = *(_DWORD *)(a1 + 168);
      v39 = *(_DWORD *)(a1 + 156);
      v38 = *(_DWORD *)(a1 + 152);
      v35 = a1 + 196;
      v13 = (void (__fastcall *)(__int64, __int64, int *, unsigned int **))*((_QWORD *)&CcmDispatchTable
                                                                           + 5 * (*(_BYTE *)(a1 + 567) & 7)
                                                                           + 4);
      v14 = 1LL;
      goto LABEL_5;
    case 3:
      v16 = v7 < *(_DWORD *)(a1 + 196);
      v17 = (*(_DWORD *)(a1 + 116) & 0x8000000) == 0;
      v18 = 1;
      v38 = *(_DWORD *)(a1 + 168);
      v40 = *(_DWORD *)(a1 + 156);
      v39 = *(_DWORD *)(a1 + 152);
      v37 = a3;
      v36 = a4;
      v19 = !v17;
      if ( (*(_BYTE *)(a1 + 568) & 4) == 0 )
        v18 = 0;
      LOBYTE(v41) = ((v41 ^ v19) & 1 ^ v41 ^ (2 * v18)) & 2 ^ (v41 ^ v19) & 1 ^ v41;
      v20 = *(int **)(a1 + 688);
      if ( v20 )
      {
        v42 = *v20;
        v43 = v20[1];
        v44 = v20[2];
      }
      v21 = *(_BYTE *)(a1 + 567) & 7;
      v34 = v6;
      v35 = a1 + 196;
      (*((void (__fastcall **)(__int64, __int64, int *, unsigned int **))&CcmDispatchTable + 5 * v21 + 4))(
        a1 + 200,
        3LL,
        &v36,
        &v34);
      if ( (*(_BYTE *)(a1 + 552) & 4) != 0 )
      {
        v33 = *(_DWORD **)(*(_QWORD *)(a1 + 664) + 8LL);
        if ( v16 )
        {
          ++v33[15];
          if ( *v6 > v33[17] )
            v33[17] = *v6;
        }
        else
        {
          ++v33[14];
          if ( *v6 > v33[18] )
            v33[18] = *v6;
        }
      }
      goto LABEL_6;
    case 4:
      v23 = *(_BYTE *)(a1 + 164);
      if ( v23 == 3 )
      {
        v31 = (*(_BYTE *)(a1 + 568) & 4) != 0;
        v45 = *(_DWORD *)(a1 + 124);
        v26 = *(_DWORD *)(a1 + 132);
        LOBYTE(v44) = ((v44 | 1) ^ (2 * v31)) & 2 ^ (v44 | 1);
      }
      else
      {
        v24 = (v44 ^ ((*(_DWORD *)(a1 + 116) & 0x8000000) != 0)) & 1 ^ v44;
        LOBYTE(v44) = (v24 ^ (2 * ((*(_BYTE *)(a1 + 568) & 4) != 0))) & 2 ^ v24;
        v25 = *(int **)(a1 + 688);
        if ( !v25 )
        {
LABEL_30:
          v12 = a1 + 200;
          v36 = v23;
          v43 = *(unsigned __int16 *)(a1 + 558);
          v38 = *(_DWORD *)(a1 + 124);
          v39 = *(_DWORD *)(a1 + 168);
          v41 = *(_DWORD *)(a1 + 156);
          v40 = *(_DWORD *)(a1 + 152);
          v42 = *(_DWORD *)(a1 + 648);
          v35 = a1 + 196;
          v27 = *(_BYTE *)(a1 + 567) & 7;
          v37 = a3;
          v13 = (void (__fastcall *)(__int64, __int64, int *, unsigned int **))*((_QWORD *)&CcmDispatchTable
                                                                               + 5 * v27
                                                                               + 4);
          v14 = 4LL;
          goto LABEL_5;
        }
        v45 = *v25;
        v46 = v25[1];
        v26 = v25[2];
      }
      v47 = v26;
      goto LABEL_30;
  }
  if ( a2 != 6 )
  {
    if ( a2 != 7 )
      goto LABEL_6;
    LOBYTE(v36) = a6;
    v28 = 3 - ((*(unsigned __int16 *)(a1 + 120) >> 9) & 3);
    v37 = *(_DWORD *)(a1 + 168);
    v29 = *(_QWORD *)(a1 + 688);
    v39 = v28;
    if ( v29 )
      v30 = *(_DWORD *)(v29 + 12);
    else
      v30 = *(_DWORD *)(a1 + 196);
    v38 = v30;
    v12 = a1 + 200;
    v35 = a1 + 196;
    v13 = (void (__fastcall *)(__int64, __int64, int *, unsigned int **))*((_QWORD *)&CcmDispatchTable
                                                                         + 5 * (*(_BYTE *)(a1 + 567) & 7)
                                                                         + 4);
    v14 = 7LL;
    goto LABEL_5;
  }
  v36 = *(_DWORD *)(a1 + 124);
  v37 = *(_DWORD *)(a1 + 168);
  v39 = *(_DWORD *)(a1 + 156);
  v38 = *(_DWORD *)(a1 + 152);
  v40 = *(unsigned __int16 *)(a1 + 558);
  v35 = a1 + 196;
  v32 = *(_BYTE *)(a1 + 567) & 7;
  v34 = (unsigned int *)(a1 + 192);
  (*((void (__fastcall **)(__int64, __int64, int *, unsigned int **))&CcmDispatchTable + 5 * v32 + 4))(
    a1 + 200,
    6LL,
    &v36,
    &v34);
  if ( *v6 > v7
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_eb4f4e0c12c061d80fc9fa7cec4f1d58_Traceguids, a1, *v6, v7);
  }
LABEL_6:
  result = *v6;
  if ( (unsigned int)result <= v7 && (a2 == 1 || a2 == 6 || (unsigned int)result < v7 && a2 == 4) )
  {
    v22 = *(_DWORD *)(a1 + 132);
    if ( *(_DWORD *)(a1 + 124) != v22 )
      --v22;
    *(_DWORD *)(a1 + 648) = v22;
    return TcpTcbEcnProcessCwndReduction(a1);
  }
  return result;
}
