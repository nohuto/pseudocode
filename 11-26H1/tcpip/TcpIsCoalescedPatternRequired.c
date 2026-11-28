/*
 * XREFs of TcpIsCoalescedPatternRequired @ 0x140164E90
 * Callers:
 *     <none>
 * Callees:
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x14012C7E0 (OlmQueryTcpInterfaceParametersByLuid.c)
 *     McTemplateK0pqhhhq_EtwWriteTransfer @ 0x140163FEC (McTemplateK0pqhhhq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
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
  unsigned __int16 v18; // ax
  int *v19; // rcx
  int v20; // eax
  __int128 v21; // xmm0
  int v22; // [rsp+20h] [rbp-49h]
  char v23; // [rsp+50h] [rbp-19h]
  int v24; // [rsp+5Ch] [rbp-Dh] BYREF
  int v25; // [rsp+60h] [rbp-9h] BYREF
  __int16 v26; // [rsp+64h] [rbp-5h]
  GUID v27; // [rsp+68h] [rbp-1h] BYREF

  v25 = 0;
  v26 = 0;
  *(_QWORD *)&v27.Data1 = 0LL;
  *(_DWORD *)v27.Data4 = 0;
  *(_WORD *)&v27.Data4[4] = 0;
  v27.Data4[6] = 0;
  v8 = *(_BYTE *)(a2 + 32) & 4;
  v24 = 0;
  v23 = v8;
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
  v12 = OlmQueryTcpInterfaceParametersByLuid(*(_QWORD *)(v10 + 16), (__int64)&v25, &v27);
  if ( v12 )
    goto LABEL_7;
  if ( HIBYTE(v27.Data2) )
  {
    if ( !(unsigned __int8)NetioNcmPatternCoalescingRequired(*(unsigned int *)v27.Data4) )
    {
      v12 = 0;
      goto LABEL_7;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v17, v16) )
    {
      NetioNcmQueryRtcPortRange(&v24, 6LL);
      v18 = __ROR2__(v24, 8);
      v13 = v18;
      v14 = HIWORD(v24) + v18 - 1;
      if ( v18 <= v11 && v11 <= (unsigned __int16)(HIWORD(v24) + v18 - 1) )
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
    if ( v23 )
    {
      *(_WORD *)a4 = *(_WORD *)(a2 + 48);
      if ( *(_WORD *)(a2 + 48) == 2 )
      {
        v20 = *(_DWORD *)(a2 + 52);
        goto LABEL_28;
      }
      v21 = *(_OWORD *)(a2 + 52);
    }
    else
    {
      *(_WORD *)a4 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
      v19 = **(int ***)(**(_QWORD **)(a1 + 32) + 16LL);
      if ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) == 2 )
      {
        v20 = *v19;
LABEL_28:
        *(_DWORD *)(a4 + 4) = v20;
        goto LABEL_8;
      }
      v21 = *(_OWORD *)v19;
    }
    *(_OWORD *)(a4 + 4) = v21;
    goto LABEL_8;
  }
  v12 = -1073741637;
LABEL_7:
  v13 = 0LL;
  v14 = 0;
LABEL_8:
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236823 & 0x10) != 0 )
  {
    v22 = (unsigned __int8)*a3;
    *(_QWORD *)v27.Data4 = 0LL;
    *(_QWORD *)&v27.Data1 = a1;
    McTemplateK0pqhhhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v13, &v27, a1, v22, v11, v13, v14, v12);
  }
  return v12;
}
