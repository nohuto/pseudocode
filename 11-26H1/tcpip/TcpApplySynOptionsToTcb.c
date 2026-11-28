/*
 * XREFs of TcpApplySynOptionsToTcb @ 0x140100010
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbChangeFastopenState @ 0x140043D90 (TcpTcbChangeFastopenState.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     InetInitializeSessionInformationAf @ 0x1400B79A0 (InetInitializeSessionInformationAf.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetSetSessionInformationAf @ 0x1400E4440 (InetSetSessionInformationAf.c)
 *     TcpSelectRcvWndScaleFactor @ 0x140100320 (TcpSelectRcvWndScaleFactor.c)
 *     TcpHandleServerSideFastopenOption @ 0x1401649A8 (TcpHandleServerSideFastopenOption.c)
 *     TcpSetFastopenPathInfoTcb @ 0x140165850 (TcpSetFastopenPathInfoTcb.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

int __fastcall TcpApplySynOptionsToTcb(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 a3,
        char a4,
        __int64 a5,
        int a6,
        unsigned int a7)
{
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  char v10; // bp
  __int64 v13; // rax
  char v14; // al
  char v15; // si
  __int64 v16; // rax
  unsigned __int8 v17; // al
  char v18; // cl
  unsigned int v19; // eax
  int v20; // edx
  char v21; // al
  char v22; // cl
  char v23; // al
  __int64 v24; // rdx
  int result; // eax
  unsigned int v26; // eax
  int v27; // edx
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  int *v31; // r9
  int v32; // eax
  int v33; // [rsp+C0h] [rbp-58h] BYREF
  GUID v34; // [rsp+C8h] [rbp-50h] BYREF

  v8 = *(_QWORD *)(a1 + 24);
  v9 = 1220;
  v10 = a3;
  if ( *(_WORD *)(v8 + 24) != 23 )
    v9 = 536;
  *(_WORD *)(a1 + 174) = v9;
  if ( a2 )
  {
    if ( *a2 )
    {
      a3 = __ROR2__(*(_WORD *)(*a2 + 2LL), 8);
      if ( v9 > a3 )
        v10 = 0;
      else
        *(_WORD *)(a1 + 174) = a3;
    }
    v13 = 192LL;
    if ( *(_DWORD *)(v8 + 192) == -2 )
      v13 = 188LL;
    if ( !*(_DWORD *)(v8 + v13) || (*(_BYTE *)(a1 + 792) & 0x18) == 8 )
      v14 = 0;
    else
      v14 = 16;
    v15 = v14 | *(_BYTE *)(a1 + 793) & 0xEF;
    *(_BYTE *)(a1 + 793) = v15;
    v16 = a2[1];
    if ( v16 && (v15 & 0x10) != 0 )
    {
      v17 = *(_BYTE *)(v16 + 2);
      *(_BYTE *)(a1 + 800) = v17;
      if ( v17 > 0xEu )
        *(_BYTE *)(a1 + 800) = 14;
      if ( *(_DWORD *)(a1 + 112) == 2 )
        goto LABEL_23;
      v18 = TcpSelectRcvWndScaleFactor(v8, a1 + 760);
      v19 = *(_DWORD *)(a1 + 760);
      *(_BYTE *)(a1 + 801) = v18;
      if ( v19 >= 0xFFFF << v18 )
        v19 = 0xFFFF << v18;
      v20 = 1 << v18;
      if ( v19 > 1 << v18 )
        v20 = v19;
      *(_DWORD *)(a1 + 120) |= 0x400u;
    }
    else
    {
      v26 = *(_DWORD *)(a1 + 760);
      v15 &= ~0x10u;
      v20 = 0xFFFF;
      *(_BYTE *)(a1 + 793) = v15;
      *(_BYTE *)(a1 + 801) = 0;
      if ( v26 < 0xFFFF )
      {
        v20 = v26;
        if ( v26 <= 1 )
          v20 = 1;
      }
    }
    *(_DWORD *)(a1 + 760) = v20;
LABEL_23:
    if ( a2[3] )
    {
      if ( (v15 & 0xC) != 0 )
      {
        *(_BYTE *)(a1 + 793) = v15 | 4;
        *(_DWORD *)(a1 + 728) = _byteswap_ulong(*(_DWORD *)(a2[3] + 2LL));
        *(_DWORD *)(a1 + 732) = TcpQueryMicrosecondCount(a7, 0) / 0x3E8;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 793) = v15 & 0xFB;
    }
    v21 = *(_BYTE *)(a1 + 793);
    v22 = v21 & 0xFE;
    v23 = v21 | 1;
    if ( a2[2] )
      v22 = v23;
    *(_BYTE *)(a1 + 793) = v22;
    v24 = a2[4];
    if ( v24 )
    {
      if ( (unsigned __int16)((*(_WORD *)(a1 + 128) & 0x1F) - 4) <= 1u )
      {
        if ( (a4 & 0x10) != 0 )
        {
          TcpSetFastopenPathInfoTcb(a1, v24 + 2, (unsigned __int8)(*(_BYTE *)(v24 + 1) - 2), 0LL);
          v27 = 6;
          if ( (*(_BYTE *)(a1 + 128) & 0x1F) != 4 )
            v27 = 8;
          TcpTcbChangeFastopenState((_BYTE *)a1, v27);
        }
        else
        {
          TcpTcbChangeFastopenState((_BYTE *)a1, 14);
          ++*(_DWORD *)(192LL * a7 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 112);
        }
      }
      else if ( *(_DWORD *)(a1 + 112) == 3 && (*(_BYTE *)(a1 + 797) & 0x10) != 0 )
      {
        TcpHandleServerSideFastopenOption(a1, (_DWORD)a2, a3, a5, a6, a7);
      }
    }
  }
  TcpUpdatePathInfoTcb(a1, 0LL, 0LL);
  result = *(_DWORD *)(a1 + 176);
  *(_DWORD *)(a1 + 200) = -1;
  *(_DWORD *)(a1 + 196) = 10 * result;
  if ( !v10 )
  {
    v33 = 0;
    if ( *(_QWORD *)(a1 + 912)
      || (result = InetInitializeSessionInformationAf(*(_QWORD *)(a1 + 24), (__int64 *)(a1 + 912)), result >= 0) )
    {
      v28 = *(__int64 **)(a1 + 32);
      v29 = *(_QWORD *)(a1 + 24);
      v33 = 0;
      v30 = *v28;
      v31 = **(int ***)(*v28 + 8);
      v32 = 0;
      if ( *(_WORD *)(v29 + 24) != 2 )
        v32 = 41;
      result = InetSetSessionInformationAf(
                 v29,
                 *(_QWORD *)(a1 + 912),
                 *(_QWORD *)(a1 + 904),
                 (__int64)v31,
                 *v31,
                 v30,
                 0LL,
                 0LL,
                 0LL,
                 v32,
                 14,
                 (__int64)&v33,
                 4,
                 0LL,
                 0,
                 &v34,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
      if ( result >= 0 )
      {
        *(_DWORD *)(a1 + 808) |= 0x4000u;
      }
      else if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236821 & 8) != 0 )
      {
        *(_QWORD *)v34.Data4 = 0LL;
        *(_QWORD *)&v34.Data1 = a1;
        return McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_CONNECT_TCB_FAIL_DONT_FRAGMENT_V1,
                 &v34,
                 0,
                 0LL,
                 0,
                 0LL,
                 result,
                 0,
                 0,
                 a1,
                 0);
      }
    }
    else if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236821 & 8) != 0 )
    {
      *(_QWORD *)v34.Data4 = 0LL;
      *(_QWORD *)&v34.Data1 = a1;
      return McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &TCP_CONNECT_TCB_FAIL_SESSION_STATE_V1,
               &v34,
               0,
               0LL,
               0,
               0LL,
               result,
               0,
               0,
               a1,
               0);
    }
  }
  return result;
}
