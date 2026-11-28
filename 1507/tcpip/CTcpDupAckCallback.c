/*
 * XREFs of CTcpDupAckCallback @ 0x1C0074E34
 * Callers:
 *     CTcpNotifyEvent @ 0x1C00749B0 (CTcpNotifyEvent.c)
 * Callees:
 *     CTcpGammaTuningByEmulation @ 0x1C00019F4 (CTcpGammaTuningByEmulation.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqqqq @ 0x1C011BD60 (Template_pqqqq.c)
 *     WPP_SF_qDDD @ 0x1C01319D8 (WPP_SF_qDDD_ea_1C01319D8.c)
 */

__int64 __fastcall CTcpDupAckCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  __int64 v3; // rbp
  unsigned int v8; // edx
  unsigned int v9; // r8d
  unsigned int v10; // edx
  unsigned int v11; // r8d
  unsigned __int16 v12; // r10
  unsigned int v13; // edx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int *v16; // rcx
  unsigned int v17; // ecx
  int v18; // r9d
  unsigned int v19; // ecx
  _QWORD v20[2]; // [rsp+40h] [rbp-48h] BYREF

  v3 = a1 - 200;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0
    && dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v3 + 578) & 0x1000) != 0) )
  {
    v16 = *a3;
    v20[1] = 0LL;
    Template_pqqqq(
      (_DWORD)v16,
      (unsigned int)&TCP_CTCP_DATA_TRANSFER_DUP_ACK,
      (unsigned int)v20,
      v3,
      *v16,
      0,
      *(_DWORD *)a2,
      *(_DWORD *)(a2 + 8),
      v3,
      0LL);
  }
  if ( *(_DWORD *)a2 == 3 )
  {
    if ( (*(_BYTE *)(a2 + 32) & 1) != 0 )
    {
      if ( *(_DWORD *)(a2 + 16) )
      {
        if ( *(_DWORD *)(a1 + 16) )
        {
          v17 = *(_DWORD *)(a2 + 44) - *(_DWORD *)(a2 + 36);
          if ( **a3 < v17 )
          {
            **a3 = v17;
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                16LL,
                &WPP_c6c54297224837dad8ed61648ff15378_Traceguids,
                a1,
                **a3,
                *(_DWORD *)(a1 + 16),
                *(_DWORD *)(a2 + 8));
            }
          }
        }
      }
    }
    if ( *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24) > 0 )
    {
      v8 = *(_DWORD *)(a1 + 16);
      v9 = **a3 - v8;
      v10 = v8 - (v8 >> 1);
      v11 = v9 >> 1;
      *(_DWORD *)(a1 + 16) = v10;
      v12 = *(_WORD *)(v3 + 558);
      if ( v12 <= 4u )
        goto LABEL_14;
      v18 = *(_DWORD *)(a2 + 12);
      v19 = *(_DWORD *)(a2 + 16) >> 1;
      if ( v10 + v11 < v19 )
        v19 = v10 + v11;
      if ( v19 >= v18 * (unsigned int)v12 )
      {
LABEL_14:
        v13 = v11 + v10;
        v14 = *(_DWORD *)(a2 + 16) >> 1;
        v15 = v14;
        if ( v13 < v14 )
          v15 = v13;
        if ( v15 <= *(_DWORD *)(a2 + 12) * *(_DWORD *)(a2 + 28) )
        {
          v14 = *(_DWORD *)(a2 + 12) * *(_DWORD *)(a2 + 28);
        }
        else if ( v13 < v14 )
        {
          v14 = v13;
        }
      }
      else
      {
        v14 = 4 * v18;
      }
      *a3[1] = v14;
      **a3 = *a3[1];
    }
    **a3 += 3 * *(_DWORD *)(a2 + 12);
    CTcpGammaTuningByEmulation((_DWORD *)a1);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17LL,
        &WPP_c6c54297224837dad8ed61648ff15378_Traceguids,
        a1,
        *(_DWORD *)(a1 + 16),
        **a3,
        *(_DWORD *)(a2 + 8));
    }
  }
  else if ( *(_DWORD *)a2 > 3u && (*(_BYTE *)(a2 + 32) & 2) == 0 )
  {
    **a3 += *(_DWORD *)(a2 + 4) * *(_DWORD *)(a2 + 12);
  }
  if ( *(_WORD *)(a1 + 24) != *(_WORD *)(a1 + 26) )
  {
    *(_QWORD *)(a1 + 20) = 0LL;
    *(_WORD *)(a1 + 28) = -1;
    *(_WORD *)(a1 + 30) = 0;
    *(_DWORD *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 44) = 0;
  }
  return 0LL;
}
