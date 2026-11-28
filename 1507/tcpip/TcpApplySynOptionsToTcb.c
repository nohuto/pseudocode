/*
 * XREFs of TcpApplySynOptionsToTcb @ 0x1C001DD4C
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     InetSetSessionInformationAf @ 0x1C009D680 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00A34B0 (InetInitializeSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C012A6B0 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 *     TcpWsdProcessConnectionWsNegotiationFailure @ 0x1C012B1D4 (TcpWsdProcessConnectionWsNegotiationFailure.c)
 */

__int64 __fastcall TcpApplySynOptionsToTcb(__int64 a1, _QWORD *a2, char a3)
{
  char v3; // r15
  bool v6; // r12
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // ax
  unsigned __int8 v9; // r9
  __int64 v10; // rcx
  _DWORD *v11; // rax
  char v12; // al
  __int64 v13; // rdx
  unsigned __int8 v14; // bp
  int v15; // r14d
  __int16 v16; // ax
  int v17; // eax
  __int64 result; // rax
  char v19; // al
  bool v20; // zf
  unsigned __int8 v21; // r8
  __int64 v22; // rdi
  int v23; // r11d
  int *v24; // rax
  int v25; // r10d
  int v26; // edx
  unsigned __int8 v27; // dl
  unsigned __int8 v28; // cl
  __int64 v29; // r8
  unsigned int v30; // r10d
  unsigned int v31; // r11d
  char v32; // al
  unsigned int v33; // edx
  __int64 v34; // rcx
  unsigned int v35; // r9d
  __int64 v36; // rcx
  __int64 v37; // rcx
  int v38; // ecx
  int v39; // r8d
  __int64 v40; // rcx
  __int64 v41; // rdx
  int v42; // ecx
  char v43; // r8
  int v44; // [rsp+C0h] [rbp-68h] BYREF
  _BYTE v45[8]; // [rsp+C8h] [rbp-60h] BYREF
  _QWORD v46[2]; // [rsp+D0h] [rbp-58h] BYREF
  _QWORD v47[2]; // [rsp+E0h] [rbp-48h] BYREF

  v3 = a3;
  v6 = 0;
  if ( a2 )
  {
    if ( *a2 )
    {
      v7 = *(_WORD *)(a1 + 166);
      v8 = __ROR2__(*(_WORD *)(*a2 + 2LL), 8);
      if ( v7 <= v8 )
        v7 = v8;
      v3 = a3;
      *(_WORD *)(a1 + 166) = v7;
      if ( v8 < v7 )
        v3 = 0;
    }
    v9 = 8;
    if ( (*(_BYTE *)(a1 + 578) & 2) == 0 )
    {
      v10 = *(_QWORD *)(a1 + 16);
      v11 = (_DWORD *)(v10 + 192);
      if ( *(_DWORD *)(v10 + 192) == -2 )
        v11 = (_DWORD *)(v10 + 188);
      if ( !*v11 || (v12 = 1, (*(_BYTE *)(a1 + 567) & 0x18) == 8) )
        v12 = 0;
      *(_BYTE *)(a1 + 568) ^= (*(_BYTE *)(a1 + 568) ^ (32 * v12)) & 0x20;
    }
    v13 = a2[1];
    if ( v13 && (v14 = *(_BYTE *)(a1 + 568), (v14 & 0x20) != 0) )
    {
      v15 = *(_DWORD *)(a1 + 116);
      if ( (((v15 & 1) != 0) & (unsigned __int8)~(v14 >> 5)) == 0 )
      {
        v19 = *(_BYTE *)(v13 + 2);
        if ( (unsigned __int8)v19 > 0xEu )
          v19 = 14;
        v20 = *(_DWORD *)(a1 + 108) == 2;
        *(_BYTE *)(a1 + 576) = v19;
        if ( !v20 )
        {
          v21 = 0;
          v22 = *(_QWORD *)(a1 + 16);
          v23 = 0xFFFF;
          if ( (*(_BYTE *)(a1 + 568) & 2) == 0 )
            goto LABEL_28;
          v33 = *(_DWORD *)(a1 + 536);
          v21 = 0;
          if ( v33 > 0xFFFF )
          {
            do
              ++v21;
            while ( v33 >> v21 > 0xFFFF );
          }
          if ( (*(_BYTE *)(a1 + 571) & 0x40) != 0 )
          {
LABEL_28:
            v24 = (int *)(v22 + 192);
            v25 = *(_DWORD *)(v22 + 192);
            if ( v25 == -2 )
              v24 = (int *)(v22 + 188);
            v26 = *v24;
            if ( *v24 > 0 && (*(_BYTE *)(a1 + 567) & 0x18) == 0x10 )
            {
              v21 = 2;
            }
            else
            {
              if ( v26 )
              {
                if ( v26 == 1 )
                {
                  v9 = 2;
                }
                else if ( v26 == 2 )
                {
                  v9 = 4;
                }
                else if ( v26 != 3 )
                {
                  v9 = 14;
                }
              }
              else
              {
                v9 = 0;
              }
              if ( v9 == v21 && !*(_BYTE *)(v22 + 152) && v25 == -2 )
              {
                v34 = (unsigned int)(v26 + 1);
                if ( (int)v34 >= 4 )
                  v34 = 4LL;
                v9 = TcpRcvWindScaleFactorFromAutoTuningLevel(v34);
              }
              v27 = v9;
              if ( v9 <= v21 )
                v27 = v21;
              v21 = v27;
            }
          }
          *(_BYTE *)(a1 + 577) = v21;
          if ( (v14 & 2) == 0 )
          {
            v28 = v21;
            v29 = *(unsigned int *)(a1 + 168);
            v30 = 1 << v28;
            if ( *(_DWORD *)(a1 + 536) > (unsigned int)(1 << v28) )
              v30 = *(_DWORD *)(a1 + 536);
            v31 = v23 << v28;
            *(_DWORD *)(a1 + 536) = v30;
            if ( (_DWORD)v29 )
            {
              v35 = v30 / (unsigned int)v29;
              if ( v30 / (unsigned int)v29 >= 4 )
              {
                if ( v30 == v35 * (_DWORD)v29 )
                  v36 = v30;
                else
                  v36 = ++v35 * v29;
              }
              else
              {
                v36 = (unsigned int)(4 * v29);
              }
              if ( v36 > v31 )
              {
                if ( v31 == v35 * (_DWORD)v29 )
                  LODWORD(v36) = v31;
                else
                  LODWORD(v36) = v29 * (v31 / (unsigned int)v29);
              }
              *(_DWORD *)(a1 + 536) = v36;
            }
            *(_DWORD *)(a1 + 116) = v15 | 0x800;
          }
        }
      }
    }
    else
    {
      v32 = *(_BYTE *)(a1 + 568);
      if ( (v32 & 0x20) != 0 )
        v6 = v13 == 0;
      *(_BYTE *)(a1 + 577) = 0;
      *(_BYTE *)(a1 + 568) = v32 & 0xDF;
      if ( *(_DWORD *)(a1 + 536) > 0xFFFFu )
        *(_DWORD *)(a1 + 536) = 0xFFFF;
    }
    if ( a2[3] )
    {
      if ( (((*(_BYTE *)(a1 + 116) & 1) != 0) & (unsigned __int8)~(*(_BYTE *)(a1 + 568) >> 4)) == 0 )
      {
        *(_BYTE *)(a1 + 568) |= 0x10u;
        v37 = _byteswap_ulong(*(_DWORD *)(a2[3] + 2LL));
        *(_DWORD *)(a1 + 504) = v37;
        LODWORD(v37) = HIDWORD(KeGetPcr()[1].LockArray);
        *(_DWORD *)(a1 + 508) = TcpQueryMicrosecondCount(v37, 0LL) / 0x3E8uLL;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 568) &= ~0x10u;
    }
    if ( !a2[2] || *(_BYTE *)(*(_QWORD *)(a1 + 16) + 198LL) == 1 )
      *(_BYTE *)(a1 + 568) &= ~4u;
    else
      *(_BYTE *)(a1 + 568) |= 4u;
  }
  v16 = *(_WORD *)(a1 + 578);
  if ( (v16 & 2) != 0 && (v6 || (v16 & 1) != 0) )
  {
    TcpWsdProcessConnectionWsNegotiationFailure(a1);
    *(_WORD *)(a1 + 578) &= ~1u;
  }
  TcpUpdatePathInfoTcb(a1);
  v17 = *(_DWORD *)(a1 + 168);
  *(_DWORD *)(a1 + 196) = -1;
  result = (unsigned int)(4 * v17);
  *(_DWORD *)(a1 + 192) = result;
  if ( !v3 )
  {
    if ( *(_QWORD *)(a1 + 640) || (v39 = InetInitializeSessionInformationAf(*(_QWORD *)(a1 + 16), a1 + 640), v39 >= 0) )
    {
      v40 = *(_QWORD *)(a1 + 16);
      v41 = *(_QWORD *)(a1 + 640);
      v44 = 0;
      result = InetSetSessionInformationAf(
                 v40,
                 v41,
                 *(_QWORD *)(a1 + 632),
                 **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL),
                 ***(_DWORD ***)(**(_QWORD **)(a1 + 24) + 8LL),
                 **(_QWORD **)(a1 + 24),
                 0LL,
                 0LL,
                 0LL,
                 *(_WORD *)(v40 + 24) != 2 ? 0x29 : 0,
                 14,
                 (__int64)&v44,
                 4,
                 0LL,
                 0,
                 (__int64)v45,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
      v43 = result;
      if ( (int)result >= 0 )
      {
        *(_DWORD *)(a1 + 580) |= 0x100000u;
      }
      else
      {
        result = 1LL;
        if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
        {
          result = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
          {
            v47[1] = 0LL;
            v47[0] = a1;
            return Template_qbqbqqqp(
                     v42,
                     (unsigned int)&TCP_CONNECT_TCB_FAIL_DONT_FRAGMENT,
                     (unsigned int)v47,
                     0,
                     0LL,
                     0,
                     0LL,
                     v43,
                     0,
                     0,
                     a1);
          }
        }
      }
    }
    else
    {
      result = 1LL;
      if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
      {
        result = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v46[1] = 0LL;
          v46[0] = a1;
          return Template_qbqbqqqp(
                   v38,
                   (unsigned int)&TCP_CONNECT_TCB_FAIL_SESSION_STATE,
                   (unsigned int)v46,
                   0,
                   0LL,
                   0,
                   0LL,
                   v39,
                   0,
                   0,
                   a1);
        }
      }
    }
  }
  return result;
}
