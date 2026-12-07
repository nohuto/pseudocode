/*
 * XREFs of ?ndisOidPreMaxLinkSpeed@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreMaxLinkSpeed(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  unsigned __int8 v2; // bl
  __int64 v3; // rdi
  int v5; // eax
  _DWORD *v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-28h]
  char v12[4]; // [rsp+38h] [rbp-20h]

  v1 = *((_QWORD *)a1 + 4);
  v2 = 0;
  v3 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x95u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      0LL,
      v1);
  }
  v5 = *(_DWORD *)(v1 + 4);
  if ( !v5 || v5 == 2 )
  {
    v7 = *((_QWORD *)a1 + 2);
    if ( v7 )
    {
      v3 = *(_QWORD *)(v7 + 32);
    }
    else if ( *(_QWORD *)a1 )
    {
      v3 = *(_QWORD *)a1;
    }
    v6 = (_DWORD *)((char *)a1 + 40);
    *((_DWORD *)a1 + 10) = 0;
    if ( *(_DWORD *)(v1 + 48) < 0x10u )
    {
      *(_DWORD *)(v1 + 56) = 16;
      *v6 = -1073676268;
      goto LABEL_14;
    }
    v8 = *(_QWORD *)(v3 + 3032);
    v9 = *(_QWORD **)(v1 + 40);
    *v9 = *(_QWORD *)(v3 + 3024);
    v9[1] = v8;
    *v6 = 0;
    *(_QWORD *)(v1 + 52) = 16LL;
  }
  else
  {
    v6 = (_DWORD *)((char *)a1 + 40);
    *((_DWORD *)a1 + 10) = -1073741637;
  }
  v2 = 1;
LABEL_14:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = *v6;
    LODWORD(v11) = v2;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x96u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v3,
      v11,
      *(_DWORD *)v12);
  }
  return v2;
}
