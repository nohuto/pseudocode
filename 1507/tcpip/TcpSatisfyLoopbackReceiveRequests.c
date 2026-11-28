/*
 * XREFs of TcpSatisfyLoopbackReceiveRequests @ 0x1C00AA3E0
 * Callers:
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A9EC0 (TcpDeliverLoopbackDataToClient.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C0120A6C (Template_ppppqpqqqq.c)
 */

__int64 __fastcall TcpSatisfyLoopbackReceiveRequests(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  __int64 v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // r13
  _QWORD *v9; // rdx
  __int64 v10; // rbp
  __int64 *v11; // rdi
  _QWORD *v12; // r12
  __int64 v13; // r15
  unsigned __int64 v15; // rsi
  char v16; // cl
  _QWORD *v17; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  __int64 v22; // [rsp+70h] [rbp-88h] BYREF
  __int64 v23; // [rsp+78h] [rbp-80h]
  __int64 v24; // [rsp+80h] [rbp-78h]
  _QWORD *v25; // [rsp+88h] [rbp-70h]
  _QWORD *v26; // [rsp+90h] [rbp-68h]
  _QWORD v27[2]; // [rsp+98h] [rbp-60h] BYREF

  v6 = *a3;
  v7 = a4;
  v23 = a2;
  v8 = a3;
  v9 = a6;
  v10 = 0LL;
  v11 = (__int64 *)*a4;
  v12 = 0LL;
  v25 = a4;
  v13 = 0LL;
  v26 = a3;
  v22 = a1;
  v24 = (__int64)a6;
  if ( v6 )
  {
    while ( 1 )
    {
      if ( !v11 )
      {
LABEL_15:
        v8 = v26;
        v7 = v25;
        goto LABEL_16;
      }
      if ( (*(_DWORD *)(v6 + 16) & 4) != 0 )
        break;
      v15 = *(_QWORD *)(v6 + 40) - *(_QWORD *)(v6 + 48);
      if ( v11[3] < v15 )
        v15 = v11[3];
      if ( v15 == -1LL )
        goto LABEL_20;
      if ( v15 )
      {
        RtlCopyMdlToMdl(v11[1], *((unsigned int *)v11 + 4), *(_QWORD *)(v6 + 24), *(unsigned int *)(v6 + 32), v15, &v22);
        v19 = v22;
        v13 += v22;
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v27[0] = a1;
          v27[1] = 0LL;
          Template_ppppqpqqqq(
            v22,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)v27,
            a1,
            v23,
            v6,
            v22,
            0,
            *(_QWORD *)(v6 + 40),
            0,
            0,
            1,
            *(_DWORD *)(a1 + 316));
          v19 = v22;
        }
        v9 = (_QWORD *)v24;
        *(_QWORD *)(v23 + 24) -= v19;
        *(_QWORD *)(v6 + 48) += v19;
        *(_DWORD *)(v6 + 32) += v22;
        v11[3] -= v22;
        *((_DWORD *)v11 + 4) += v22;
      }
      if ( *(_QWORD *)(v6 + 48) == *(_QWORD *)(v6 + 40) )
      {
        v16 = 1;
        if ( *a5 )
          *(_QWORD *)(v10 + 72) = v6;
        else
          *a5 = v6;
        v17 = (_QWORD *)(v6 + 72);
        v10 = v6;
        v6 = *(_QWORD *)(v6 + 72);
        *v17 = 0LL;
        goto LABEL_12;
      }
LABEL_18:
      v16 = 0;
LABEL_12:
      if ( !v11[3] || v15 == -1LL )
      {
        *((_DWORD *)v11 + 14) = 0;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 15, 0xFFFFFFFF) == 1 )
        {
          if ( *v9 )
            *v12 = v11;
          else
            *v9 = v11;
          v12 = v11;
        }
        v20 = v11;
        v11 = (__int64 *)*v11;
        *v12 = 0LL;
        *v20 = 0LL;
        if ( !v11 && !v16 && (*(_DWORD *)(v6 + 16) & 6) == 0 )
        {
          if ( *a5 )
            *(_QWORD *)(v10 + 72) = v6;
          else
            *a5 = v6;
          v21 = (_QWORD *)(v6 + 72);
          v10 = v6;
          v6 = *(_QWORD *)(v6 + 72);
          *v21 = 0LL;
        }
      }
      if ( !v6 )
        goto LABEL_15;
    }
    v15 = -1LL;
LABEL_20:
    v13 += v11[3];
    goto LABEL_18;
  }
LABEL_16:
  *v8 = v6;
  *v7 = v11;
  return v13;
}
