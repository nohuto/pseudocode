/*
 * XREFs of TcpIsCoalescedPatternRequired
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqhhhq_EtwWriteTransfer
 *     OlmQueryTcpInterfaceParametersByLuid
 */

__int64 __fastcall TcpIsCoalescedPatternRequired(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  char v8; // al
  __int16 v9; // r15
  __int64 v10; // r13
  unsigned __int16 v11; // r15
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int16 v14; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int16 v19; // ax
  int *v20; // rcx
  int v21; // eax
  __int128 v22; // xmm0
  int v23; // [rsp+20h] [rbp-49h]
  char v24; // [rsp+50h] [rbp-19h]
  int v25; // [rsp+5Ch] [rbp-Dh] BYREF
  int v26; // [rsp+60h] [rbp-9h] BYREF
  __int16 v27; // [rsp+64h] [rbp-5h]
  GUID v28; // [rsp+68h] [rbp-1h] BYREF

  v26 = 0;
  v27 = 0;
  *(_QWORD *)&v28.Data1 = 0LL;
  *(_DWORD *)v28.Data4 = 0;
  *(_WORD *)&v28.Data4[4] = 0;
  v28.Data4[6] = 0;
  v8 = *(_BYTE *)(a2 + 32) & 4;
  v25 = 0;
  v24 = v8;
  if ( v8 )
  {
    v10 = *(_QWORD *)(a2 + 104);
    v9 = *(_WORD *)(a2 + 84);
  }
  else
  {
    v9 = *(_WORD *)(a1 + 116);
    v10 = *(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL);
  }
  *a3 = 0;
  v11 = __ROR2__(v9, 8);
  v12 = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v10 + 16), (__int64)&v26, &v28);
  if ( v12 )
  {
    goto LABEL_7;
  }
  if ( HIBYTE(v28.Data2) )
  {
    if ( !(unsigned __int8)NetioNcmPatternCoalescingRequired(*(unsigned int *)v28.Data4) )
    {
      v12 = 0;
      goto LABEL_7;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v17, v16, v18) )
    {
      NetioNcmQueryRtcPortRange((__int64)&v25, 6LL);
      v19 = __ROR2__(v25, 8);
      v13 = v19;
      v14 = HIWORD(v25) + v19 - 1;
      if ( v19 <= v11 && v11 <= (unsigned __int16)(HIWORD(v25) + v19 - 1) )
      {
        v12 = -1073741269;
        goto LABEL_8;
      }
    }
    else
    {
      v13 = 0LL;
      v14 = 0;
    }
    *a3 = 1;
    *(_DWORD *)(a4 + 20) = *(_DWORD *)(v10 + 8);
    if ( v24 )
    {
      *(_WORD *)a4 = *(_WORD *)(a2 + 48);
      if ( *(_WORD *)(a2 + 48) == 2 )
      {
        v21 = *(_DWORD *)(a2 + 52);
        goto LABEL_28;
      }
      v22 = *(_OWORD *)(a2 + 52);
    }
    else
    {
      *(_WORD *)a4 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
      v20 = **(int ***)(**(_QWORD **)(a1 + 32) + 16LL);
      if ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 2 )
      {
        v21 = *v20;
LABEL_28:
        *(_DWORD *)(a4 + 4) = v21;
        goto LABEL_8;
      }
      v22 = *(_OWORD *)v20;
    }
    *(_OWORD *)(a4 + 4) = v22;
    goto LABEL_8;
  }
  v12 = -1073741637;
LABEL_7:
  v13 = 0LL;
  v14 = 0;
LABEL_8:
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236823 & 0x10) != 0 )
  {
    v23 = (unsigned __int8)*a3;
    *(_QWORD *)v28.Data4 = 0LL;
    *(_QWORD *)&v28.Data1 = a1;
    McTemplateK0pqhhhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v13, &v28, a1, v23, v11, v13, v14, v12);
  }
  return v12;
}
