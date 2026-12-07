/*
 * XREFs of ?ndisOidPreQosSetParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisValidateQosParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@EPEAU_NDIS_QOS_PARAMETERS@@KPEAK@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreQosSetParameters(struct _NDIS_REQ_TRACKER *a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int8 v3; // bl
  struct _NDIS_MINIPORT_BLOCK *v4; // rbp
  unsigned int v6; // r9d
  int v7; // eax
  int v8; // eax
  unsigned int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-28h]
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 4);
  v3 = 0;
  v4 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  v12 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x59u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v4,
      v2);
  }
  if ( *(_DWORD *)(v2 + 4) != 12 )
  {
    v3 = 1;
    *((_DWORD *)a1 + 10) = -1073741637;
    goto LABEL_21;
  }
  *((_DWORD *)a1 + 10) = 0;
  v6 = *(_DWORD *)(v2 + 48);
  if ( v6 < 0x34 )
  {
    v7 = -1073676268;
LABEL_9:
    *(_DWORD *)(v2 + 68) = 52;
LABEL_10:
    *((_DWORD *)a1 + 10) = v7;
LABEL_11:
    v3 = 1;
    goto LABEL_21;
  }
  if ( *(_DWORD *)(v2 + 52) < 0x34u )
  {
    v7 = -1073676266;
    goto LABEL_9;
  }
  if ( v4 )
  {
    LOBYTE(a2) = 1;
    v8 = ndisValidateQosParameters(v4, a2, *(_QWORD *)(v2 + 40), v6, &v12);
    *((_DWORD *)a1 + 10) = v8;
    if ( v8 )
    {
      if ( v8 == -1073676268 )
      {
        *(_DWORD *)(v2 + 68) = v12;
      }
      goto LABEL_11;
    }
    v9 = v12;
    *((_DWORD *)a1 + 10) = 0;
    if ( *(_DWORD *)(v2 + 48) < v9 )
    {
      *(_DWORD *)(v2 + 68) = v9;
      v7 = -1073676268;
      goto LABEL_10;
    }
    if ( *(_DWORD *)(v2 + 52) < v9 )
    {
      *(_DWORD *)(v2 + 68) = v9;
      v7 = -1073676266;
      goto LABEL_10;
    }
    *(_DWORD *)(v2 + 60) = 0;
    *(_DWORD *)(v2 + 64) = v12;
  }
LABEL_21:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v11) = v3;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x5Au,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v4,
      v11,
      *((_DWORD *)a1 + 10));
  }
  return v3;
}
