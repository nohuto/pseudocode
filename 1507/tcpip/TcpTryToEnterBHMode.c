/*
 * XREFs of TcpTryToEnterBHMode @ 0x1C0070E14
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C0046AB8 (TcpNotifyTcbDelay.c)
 * Callees:
 *     TcpRecomputeMss @ 0x1C00711B8 (TcpRecomputeMss.c)
 *     InetQueryPathInfoAf @ 0x1C009D350 (InetQueryPathInfoAf.c)
 *     InetSetSessionInformationAf @ 0x1C009D680 (InetSetSessionInformationAf.c)
 *     InetQuerySessionInformationAf @ 0x1C00A1434 (InetQuerySessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00A34B0 (InetInitializeSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     Template_pqqz @ 0x1C0131504 (Template_pqqz.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

char __fastcall TcpTryToEnterBHMode(__int64 a1)
{
  char v2; // r14
  unsigned int v3; // ecx
  __int64 v4; // rdi
  __int64 *v5; // rsi
  int v6; // eax
  __int64 v7; // r9
  __int64 v9; // rcx
  int v10; // eax
  int SessionInformationAf; // eax
  __int64 *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // eax
  int PathInfoAf; // eax
  char v17; // cl
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // rdx
  const wchar_t *v21; // rax
  TraceLoggingHProvider v22; // r10
  __int64 v23; // rdx
  int v24; // [rsp+C8h] [rbp-80h] BYREF
  _QWORD v25[5]; // [rsp+D0h] [rbp-78h] BYREF
  _QWORD v26[16]; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v27; // [rsp+178h] [rbp+30h] BYREF
  __int64 v28; // [rsp+180h] [rbp+38h]

  v24 = 0;
  memset(v26, 0, 120);
  v2 = 0;
  v3 = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
  v26[12] = 0LL;
  if ( v3 < 8 )
  {
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
    {
      v28 = 0LL;
      v21 = L"not enough data unacked";
      goto LABEL_40;
    }
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( *(_BYTE *)(a1 + 528) != *(_BYTE *)(v4 + 163) )
    {
      memset(&v25[1], 0, 0x20uLL);
      v5 = (__int64 *)(a1 + 640);
      v25[0] = *(_QWORD *)(a1 + 24);
      v25[2] = v26;
      v25[1] = *(_QWORD *)(a1 + 640);
      v25[4] = *(_QWORD *)(a1 + 632);
      v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v4 + 48) + 88LL))(v25);
      v7 = (unsigned int)v6;
      if ( v6 < 0 )
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_9;
        }
        v23 = 10LL;
        goto LABEL_47;
      }
      if ( v26[12] == *(_QWORD *)(a1 + 656) )
      {
        if ( BYTE4(v26[11]) == 1 )
        {
          if ( dword_1C01C00E4 != 1
            || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 578) & 0x1000) == 0
            || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
          {
            goto LABEL_9;
          }
          v28 = 0LL;
          v21 = L"FULL ack received on TCB";
          goto LABEL_40;
        }
        v9 = *(_QWORD *)(a1 + 16);
        if ( *(_WORD *)(v9 + 24) != 2 )
        {
LABEL_24:
          v19 = LODWORD(v25[3]);
          v20 = LODWORD(v26[1]);
          *(_DWORD *)(a1 + 180) = *(_DWORD *)(a1 + 168);
          TcpRecomputeMss(a1, v20, v19);
          ++*(_BYTE *)(a1 + 173);
          *(_WORD *)(a1 + 120) |= 0x800u;
          --*(_BYTE *)(a1 + 528);
          if ( dword_1C01C00E4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
          {
            v27 = a1;
            v28 = 0LL;
            Template_pqqz(
              2048LL,
              &TCP_BLACKHOLE_DETECTION_ENTRY,
              &v27,
              a1,
              *(_DWORD *)(a1 + 168),
              *(_DWORD *)(a1 + 180),
              qword_1C00B56E0);
          }
          v2 = 1;
          goto LABEL_9;
        }
        if ( *v5 || (v10 = InetInitializeSessionInformationAf(v9, a1 + 640), v7 = (unsigned int)v10, v10 >= 0) )
        {
          SessionInformationAf = InetQuerySessionInformationAf(
                                   *(_QWORD *)(a1 + 16),
                                   *v5,
                                   **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL),
                                   0,
                                   14,
                                   (__int64)&v24,
                                   4,
                                   (__int64)&v27);
          v7 = (unsigned int)SessionInformationAf;
          if ( SessionInformationAf < 0 || !v24 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                12LL,
                &WPP_456b018cda40090c78d12e6a2d65969c_Traceguids,
                (unsigned int)SessionInformationAf,
                v24);
            }
            goto LABEL_9;
          }
          v12 = *(__int64 **)(a1 + 24);
          v13 = *(_QWORD *)(a1 + 632);
          v14 = *v5;
          v24 = 0;
          v15 = InetSetSessionInformationAf(
                  *(_QWORD *)(a1 + 16),
                  v14,
                  v13,
                  **(_QWORD **)(*v12 + 8),
                  ***(_DWORD ***)(*v12 + 8),
                  *v12,
                  0LL,
                  0LL,
                  0LL,
                  0,
                  14,
                  (__int64)&v24,
                  4,
                  0LL,
                  0,
                  (__int64)&v27,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          v7 = (unsigned int)v15;
          if ( v15 >= 0 )
          {
            PathInfoAf = InetQueryPathInfoAf(
                           *(_QWORD *)(a1 + 16),
                           *(_QWORD *)(a1 + 24),
                           *v5,
                           *(_QWORD *)(a1 + 632),
                           (__int64)v26,
                           0LL);
            v17 = BYTE1(v26[13]);
            if ( PathInfoAf < 0 )
              v17 = 1;
            BYTE1(v26[13]) = v17;
            if ( v17 || (v18 = 0, !v24) )
              v18 = 1;
            *(_DWORD *)(a1 + 580) ^= (*(_DWORD *)(a1 + 580) ^ (v18 << 20)) & 0x100000;
            goto LABEL_24;
          }
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v23 = 13LL;
            goto LABEL_47;
          }
LABEL_9:
          if ( v26[12] )
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(
              v26[12],
              *(_QWORD *)(a1 + 16),
              *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL),
              v7);
          return v2;
        }
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_9;
        }
        v23 = 11LL;
LABEL_47:
        WPP_SF_d(*((_QWORD *)v22 + 3), v23, &WPP_456b018cda40090c78d12e6a2d65969c_Traceguids, v7);
        goto LABEL_9;
      }
      if ( dword_1C01C00E4 != 1
        || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 578) & 0x1000) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x800) == 0 )
      {
        goto LABEL_9;
      }
      v28 = 0LL;
      v21 = L"next hop change on TCB";
LABEL_40:
      v27 = a1;
      Template_pqqz(2048LL, &TCP_BLACKHOLE_DETECTION_FAILED, &v27, a1, 0, 0, v21);
      goto LABEL_9;
    }
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
    {
      v28 = 0LL;
      v21 = L"max data retransmission exceeded";
      goto LABEL_40;
    }
  }
  return v2;
}
