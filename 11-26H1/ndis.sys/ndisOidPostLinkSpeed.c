/*
 * XREFs of ?ndisOidPostLinkSpeed@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NdisMIndicateStatusEx
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisOidPostLinkSpeed(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+40h] [rbp-59h] BYREF
  _DWORD v9[4]; // [rsp+B0h] [rbp+17h] BYREF
  __int64 v10; // [rsp+C0h] [rbp+27h]
  __int64 v11; // [rsp+C8h] [rbp+2Fh]
  int v12; // [rsp+D0h] [rbp+37h]
  int v13; // [rsp+D4h] [rbp+3Bh]

  v1 = *((_QWORD *)a1 + 4);
  v3 = *(_QWORD *)a1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x26u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v3,
      *((_QWORD *)a1 + 4));
  }
  if ( *(_QWORD *)a1 )
  {
    v4 = *(_DWORD *)(v1 + 4);
    if ( (!v4 || v4 == 2) && !*((_DWORD *)a1 + 10) && *(_BYTE *)(v3 + 32) < 6u )
    {
      v5 = **(unsigned int **)(v1 + 40);
      v6 = 100 * v5;
      if ( 100 * v5 != *(_QWORD *)(v3 + 2760) )
      {
        v11 = 100 * v5;
        v10 = 100 * v5;
        *(_QWORD *)(v3 + 2272) = v6;
        *(_QWORD *)(v3 + 2280) = v6;
        v9[1] = *(_DWORD *)(v3 + 344);
        v9[2] = *(_DWORD *)(v3 + 348);
        v12 = *(_DWORD *)(v3 + 808);
        v13 = *(_DWORD *)(v3 + 468);
        *((_DWORD *)&StatusIndication.Header + 1) = 0;
        StatusIndication.SourceHandle = &ndisIntReqGeneric;
        memset(&StatusIndication.Guid, 0, 52);
        StatusIndication.StatusBuffer = v9;
        memset(&StatusIndication.PortNumber, 0, 32);
        v9[3] = 0;
        v9[0] = 2621824;
        StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
        StatusIndication.StatusCode = 1073807383;
        StatusIndication.StatusBufferSize = -2;
        NdisMIndicateStatusEx((NDIS_HANDLE)v3, &StatusIndication);
      }
      if ( (*(_DWORD *)(v3 + 120) & 0x20000000) != 0 )
      {
        v7 = *(_QWORD *)(v3 + 792);
      }
      else
      {
        v7 = *(_QWORD *)(v3 + 3024);
      }
      **(_DWORD **)(v1 + 40) = v7 / 0x64;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x27u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v3,
      v1);
  }
}
