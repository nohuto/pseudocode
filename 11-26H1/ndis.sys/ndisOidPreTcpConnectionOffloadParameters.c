/*
 * XREFs of ?ndisOidPreTcpConnectionOffloadParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisOidPreQueryTcpConnectionParameters@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreTcpConnectionOffloadParameters(
        struct _NDIS_REQ_TRACKER *a1,
        struct _NDIS_FILTER_BLOCK *a2)
{
  struct _NDIS_MINIPORT_BLOCK *v2; // rbp
  unsigned __int8 v3; // si
  __int64 v4; // r14
  unsigned __int8 TcpConnectionParameters; // r15
  unsigned __int8 v7; // bl
  int *v8; // rdi
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-28h]
  char v12[4]; // [rsp+38h] [rbp-20h]

  v2 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  v3 = 1;
  v4 = *((_QWORD *)a1 + 4);
  TcpConnectionParameters = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xC7u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v2,
      v4);
  }
  v7 = 0;
  if ( !v2 || v2->Offload )
  {
    v9 = *(_DWORD *)(v4 + 4);
    if ( !v9 || v9 == 2 )
    {
      v8 = (int *)((char *)a1 + 40);
      TcpConnectionParameters = ndisOidPreQueryTcpConnectionParameters(v2, a2, (struct _NDIS_OID_REQUEST *)v4, v8);
    }
    else
    {
      v8 = (int *)((char *)a1 + 40);
    }
    if ( *(_DWORD *)(v4 + 4) != 1 )
    {
      v7 = TcpConnectionParameters;
    }
    v3 = v7;
  }
  else
  {
    v8 = (int *)((char *)a1 + 40);
    *v8 = -1073741637;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = v3;
    LODWORD(v11) = *v8;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xC8u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v2,
      v11,
      *(_DWORD *)v12);
  }
  return v3;
}
