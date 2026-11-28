/*
 * XREFs of TcpIsCoalescedPatternRequired @ 0x1C011E4D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqhhhq @ 0x1C0120CCC (Template_pqhhhq.c)
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C01249A4 (OlmQueryTcpInterfaceParametersByLuid.c)
 */

__int64 __fastcall TcpIsCoalescedPatternRequired(__int64 a1, __int64 a2, char *a3, __int64 a4)
{
  bool v5; // al
  unsigned __int16 v8; // r12
  __int16 v9; // di
  __int64 v10; // r13
  unsigned __int16 v11; // di
  unsigned int v12; // esi
  char *v13; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int *v18; // rcx
  int v19; // eax
  __int128 v20; // xmm0
  char v21; // [rsp+20h] [rbp-49h]
  bool v22; // [rsp+50h] [rbp-19h]
  unsigned __int16 v23; // [rsp+52h] [rbp-17h]
  int v24; // [rsp+54h] [rbp-15h] BYREF
  char *v25; // [rsp+58h] [rbp-11h]
  char v26[8]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v27; // [rsp+68h] [rbp-1h] BYREF
  __int64 v28; // [rsp+70h] [rbp+7h]

  v5 = (*(_BYTE *)(a2 + 32) & 4) != 0;
  v25 = a3;
  v22 = v5;
  v24 = 0;
  v23 = 0;
  LOBYTE(v8) = 0;
  if ( v5 )
  {
    v10 = *(_QWORD *)(a2 + 104);
    v9 = *(_WORD *)(a2 + 84);
  }
  else
  {
    v9 = *(_WORD *)(a1 + 112);
    v10 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
  }
  *a3 = 0;
  v11 = __ROR2__(v9, 8);
  v12 = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v10 + 16), v26, &v27);
  if ( v12 )
    goto LABEL_7;
  if ( BYTE5(v27) )
  {
    if ( !(unsigned __int8)NetioNcmPatternCoalescingRequired((unsigned int)v28) )
    {
      v12 = 0;
      goto LABEL_7;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v16, v15, v17) )
    {
      NetioNcmQueryRtcPortRange(&v24, 6LL);
      v23 = __ROR2__(v24, 8);
      v8 = HIWORD(v24) + v23 - 1;
      if ( v23 <= v11 && v11 <= v8 )
      {
        v12 = -1073741269;
        goto LABEL_7;
      }
    }
    v13 = v25;
    *v25 = 1;
    *(_DWORD *)(a4 + 20) = *(_DWORD *)(v10 + 8);
    if ( v22 )
    {
      *(_WORD *)a4 = *(_WORD *)(a2 + 48);
      if ( *(_WORD *)(a2 + 48) == 2 )
      {
        v19 = *(_DWORD *)(a2 + 52);
        goto LABEL_27;
      }
      v20 = *(_OWORD *)(a2 + 52);
    }
    else
    {
      *(_WORD *)a4 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v18 = **(int ***)(**(_QWORD **)(a1 + 24) + 16LL);
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 2 )
      {
        v19 = *v18;
LABEL_27:
        *(_DWORD *)(a4 + 4) = v19;
        goto LABEL_8;
      }
      v20 = *(_OWORD *)v18;
    }
    *(_OWORD *)(a4 + 4) = v20;
    goto LABEL_8;
  }
  v12 = -1073741637;
LABEL_7:
  v13 = v25;
LABEL_8:
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v28 = 0LL;
    v21 = *v13;
    v27 = a1;
    Template_pqhhhq(v23, (_DWORD)v13, (unsigned int)&v27, a1, v21, v11, v23, v8, v12);
  }
  return v12;
}
