/*
 * XREFs of CTcpTryToIncreaseCongestionWindow @ 0x1C00012B0
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C00010C0 (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     CTcpFastThreeQuadSqrt @ 0x1C0001454 (CTcpFastThreeQuadSqrt.c)
 *     CTcpGetSamplingRateMultiplier @ 0x1C00014EC (CTcpGetSamplingRateMultiplier.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_qq @ 0x1C012B8C8 (Template_qq.c)
 *     Template_pqqqqqqq @ 0x1C01316BC (Template_pqqqqqqq.c)
 */

__int64 __fastcall CTcpTryToIncreaseCongestionWindow(__int64 a1, __int64 a2, _DWORD **a3)
{
  unsigned int v3; // r9d
  unsigned int v5; // r13d
  unsigned int v6; // eax
  __int64 result; // rax
  _DWORD **v8; // rsi
  __int64 v10; // rcx
  unsigned int v11; // r14d
  int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // r12d
  _QWORD *v16; // rdx
  unsigned __int16 v17; // bp
  unsigned __int16 v18; // di
  unsigned int v19; // edi
  unsigned int v20; // eax
  int v21; // ecx
  __int16 v22; // cx
  unsigned int v23; // r14d
  unsigned int v24; // r9d
  unsigned int v25; // r9d
  int v26; // eax
  int v27; // r9d
  int v28; // r9d
  unsigned int v29; // eax
  unsigned __int64 v30; // rax
  _QWORD *v31; // r8
  unsigned __int16 v32; // di
  _QWORD *v33; // rbp
  _QWORD *v34; // rax
  __int16 v35; // ax
  _QWORD *v36; // r13
  _QWORD *v37; // rax
  __int16 v38; // ax
  unsigned __int64 v39; // rax
  _QWORD *v40; // rdi
  _QWORD *v41; // rcx
  __int64 v42; // rdx
  _QWORD *v43; // rax
  __int64 v44; // r9
  _DWORD *v45; // rcx
  __int16 v46; // r9
  char v47; // [rsp+60h] [rbp-58h]
  char v48; // [rsp+64h] [rbp-54h]
  _DWORD **v49; // [rsp+68h] [rbp-50h] BYREF
  __int64 v50; // [rsp+70h] [rbp-48h]

  v3 = *(__int16 *)(a1 + 30);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = v3 + *(_DWORD *)(a1 + 32) - 1;
  v49 = a3;
  result = v6 / v3;
  v48 = v5;
  v47 = result;
  v8 = a3;
  if ( (_DWORD)result )
  {
    v10 = *(unsigned int *)(a1 + 36);
    if ( (_DWORD)v10 && (unsigned int)result >= (unsigned int)v10 )
    {
      v23 = **a3;
      v24 = v23 - v5;
      v11 = v23 - v10 * (unsigned __int64)v23 / (unsigned int)result;
      v25 = v24 - v10 * (unsigned __int64)v24 / (unsigned int)result;
      if ( v25 > 0xEA60 )
        v25 = 60000;
      v26 = *(_DWORD *)(a1 + 48);
      if ( v26 )
      {
        v27 = v25 - v26;
        if ( v27 >= 0 )
          v28 = v27 >> 2;
        else
          v28 = -(-v27 >> 2);
        *(_DWORD *)(a1 + 48) = v28 + v26;
      }
      else
      {
        *(_DWORD *)(a1 + 48) = v25;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 36) = result;
      v11 = 0;
    }
    if ( v11 > *(_DWORD *)(a1 + 56) )
    {
      *(_DWORD *)(a1 + 20) = 0;
      if ( v5 <= v11 )
      {
        v29 = **a3;
        if ( v29 > v5 )
          **a3 = v29 - v5;
        *(_DWORD *)(a1 + 16) = 0;
      }
      else
      {
        *(_DWORD *)(a1 + 16) = v5 - v11;
        **a3 -= v11;
      }
      v15 = **a3;
    }
    else
    {
      if ( v11 > 0x1194 )
        goto LABEL_27;
      v12 = CTcpFastThreeQuadSqrt(
              (unsigned int)(**a3 / *(_DWORD *)(a2 + 8)),
              (unsigned int)(**a3 % *(_DWORD *)(a2 + 8)));
      if ( !v12 )
        v12 = 1;
      *(_DWORD *)(a1 + 20) = v12;
      v13 = (unsigned int)(v12 * *(_DWORD *)(a2 + 8)) >> 3;
      *(_DWORD *)(a1 + 20) = v13;
      v14 = *(_DWORD *)(a2 + 8);
      if ( v13 <= v14 )
LABEL_27:
        *(_DWORD *)(a1 + 20) = 0;
      else
        *(_DWORD *)(a1 + 20) = v13 - v14;
      v15 = *(_DWORD *)(a1 + 20) + **v8;
    }
    v16 = *(_QWORD **)a1;
    v17 = *(_WORD *)(a1 + 24);
    v18 = *(_WORD *)(a1 + 26);
    if ( (*(_WORD *)(a1 + 60) & 0xFu) > 1 )
    {
      if ( v17 >= v18 )
      {
        if ( v18 >= 0x20u )
        {
          do
          {
            v36 = (_QWORD *)*v16;
            v37 = (_QWORD *)v16[1];
            if ( *(_QWORD **)(*v16 + 8LL) != v16 || (_QWORD *)*v37 != v16 )
              __fastfail(3u);
            *v37 = v36;
            v36[1] = v37;
            FsbFree(v16);
            v38 = *(_WORD *)(a1 + 60);
            v18 -= 32;
            *(_WORD *)(a1 + 26) -= 32;
            v17 -= 32;
            *(_WORD *)(a1 + 24) -= 32;
            v16 = v36;
            *(_WORD *)(a1 + 60) = v38 ^ ((unsigned __int8)v38 ^ (unsigned __int8)(v38 - 1)) & 0xF;
          }
          while ( v18 >= 0x20u );
          LOBYTE(v5) = v48;
        }
        if ( v17 >= 0x20u )
        {
          v39 = (unsigned __int64)v17 >> 5;
          do
          {
            v16 = (_QWORD *)*v16;
            --v39;
          }
          while ( v39 );
        }
        v40 = (_QWORD *)*v16;
        while ( v40 != (_QWORD *)a1 )
        {
          v41 = v40;
          v40 = (_QWORD *)*v40;
          v42 = *v41;
          v43 = (_QWORD *)v41[1];
          if ( *(_QWORD **)(*v41 + 8LL) != v41 || (_QWORD *)*v43 != v41 )
            __fastfail(3u);
          *v43 = v42;
          *(_QWORD *)(v42 + 8) = v43;
          FsbFree(v41);
          *(_WORD *)(a1 + 60) ^= ((unsigned __int8)*(_WORD *)(a1 + 60) ^ (unsigned __int8)(*(_WORD *)(a1 + 60) - 1)) & 0xF;
        }
      }
      else
      {
        if ( v17 >= 0x20u )
        {
          v30 = (unsigned __int64)v17 >> 5;
          do
          {
            v16 = (_QWORD *)*v16;
            v18 -= 32;
            --v30;
          }
          while ( v30 );
        }
        if ( v18 >= 0x20u )
        {
          v31 = (_QWORD *)*v16;
          v32 = v18 - 32;
          while ( v32 >= 0x20u )
          {
            v33 = (_QWORD *)*v31;
            v34 = (_QWORD *)v31[1];
            if ( *(_QWORD **)(*v31 + 8LL) != v31 || (_QWORD *)*v34 != v31 )
              __fastfail(3u);
            *v34 = v33;
            v33[1] = v34;
            FsbFree(v31);
            v35 = *(_WORD *)(a1 + 60);
            v32 -= 32;
            v31 = v33;
            *(_WORD *)(a1 + 26) -= 32;
            *(_WORD *)(a1 + 60) = v35 ^ ((unsigned __int8)v35 ^ (unsigned __int8)(v35 - 1)) & 0xF;
          }
        }
      }
      v8 = v49;
    }
    v19 = *(_DWORD *)(a1 + 36);
    v20 = v19;
    if ( CTcpTSFreq )
      v20 = v19 / CTcpTSFreq;
    *(_WORD *)(a1 + 60) ^= (*(_WORD *)(a1 + 60) ^ (16 * CTcpGetSamplingRateMultiplier(v15, v20))) & 0xF0;
    if ( (unsigned __int8)((unsigned __int8)*(_WORD *)(a1 + 60) >> 4) < (unsigned __int16)(*(_WORD *)(a1 + 60) & 0xF) )
      *(_WORD *)(a1 + 60) = *(_WORD *)(a1 + 60) & 0xFF0F | (16 * (*(_WORD *)(a1 + 60) & 0xF));
    v21 = (*(unsigned __int16 *)(a1 + 60) >> 4) & 0xF;
    *(_DWORD *)(a1 + 44) = 0;
    *(_DWORD *)(a1 + 40) = v15 / (32 * v21);
    result = 1LL;
    v22 = dword_1C01C6D34;
    if ( (dword_1C01C6D34 & 0x400) != 0 )
    {
      v44 = a1 - 200;
      if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v44 + 578) & 0x1000) != 0) )
      {
        v45 = *v8;
        v49 = (_DWORD **)(a1 - 200);
        v50 = 0LL;
        Template_pqqqqqqq(
          (_DWORD)v45,
          (unsigned int)&TCP_CTCP_CONGESTION_WNDW,
          (unsigned int)&v49,
          v44,
          *(_DWORD *)(a1 + 16),
          v5,
          v19,
          v47,
          *v45,
          v11,
          *(_DWORD *)(a1 + 20));
        v22 = dword_1C01C6D34;
        result = 1LL;
      }
      if ( (v22 & 0x400) != 0
        && dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 578) & 0x1000) != 0) )
      {
        v46 = *(_WORD *)(a1 + 60);
        v49 = (_DWORD **)(a1 - 200);
        v50 = 0LL;
        return Template_qq(
                 Microsoft_Windows_TCPIPHandle,
                 &TCP_CTCP_ASSIGNED_BLOCKS,
                 &v49,
                 v46 & 0xF,
                 (unsigned __int8)v46 >> 4);
      }
    }
  }
  return result;
}
