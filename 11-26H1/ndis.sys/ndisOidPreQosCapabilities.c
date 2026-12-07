/*
 * XREFs of ?ndisOidPreQosCapabilities@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreQosCapabilities(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rbp
  int v2; // ebx
  __int64 v3; // r14
  unsigned __int8 v4; // di
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-28h]
  char v11[4]; // [rsp+38h] [rbp-20h]

  v1 = *((_QWORD *)a1 + 4);
  v2 = 0;
  v3 = *(_QWORD *)a1;
  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x57u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v3,
      v1);
  }
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) >= 0x14u )
  {
    v6 = *(_DWORD *)(v1 + 4);
    if ( v6 && v6 != 2 )
    {
      goto LABEL_7;
    }
    if ( !v3 )
    {
      goto LABEL_14;
    }
    v7 = *(_DWORD *)(v1 + 32) == -66781183 ? *(_QWORD *)(v3 + 4912) : *(_QWORD *)(v3 + 4920);
    if ( v7 )
    {
      v8 = *(_QWORD *)(v1 + 40);
      *(_OWORD *)v8 = *(_OWORD *)v7;
      *(_DWORD *)(v8 + 16) = *(_DWORD *)(v7 + 16);
      *(_DWORD *)(v1 + 52) = 20;
    }
    else
    {
LABEL_7:
      v2 = -1073741637;
    }
  }
  else
  {
    *(_DWORD *)(v1 + 56) = 20;
    v2 = -1073676268;
  }
  v4 = 1;
  *((_DWORD *)a1 + 10) = v2;
LABEL_14:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = v2;
    LODWORD(v10) = v4;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x58u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v3,
      v10,
      *(_DWORD *)v11);
  }
  return v4;
}
