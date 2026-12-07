/*
 * XREFs of ?ndisOidPostMediaState@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NdisMIndicateStatusEx
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisOidPostMediaState(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  int v4; // eax
  int v5; // edx
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+40h] [rbp-69h] BYREF
  _DWORD v7[4]; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v8; // [rsp+C0h] [rbp+17h]
  __int64 v9; // [rsp+C8h] [rbp+1Fh]
  int v10; // [rsp+D0h] [rbp+27h]
  int v11; // [rsp+D4h] [rbp+2Bh]

  v1 = *((_QWORD *)a1 + 4);
  v2 = *(_QWORD *)a1;
  memset(&StatusIndication, 0, sizeof(StatusIndication));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x28u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v2,
      v1);
  }
  if ( *(_QWORD *)a1 )
  {
    v4 = *(_DWORD *)(v1 + 4);
    if ( (!v4 || v4 == 2) && !*((_DWORD *)a1 + 10) && *(_BYTE *)(v2 + 32) < 6u )
    {
      v5 = **(_DWORD **)(v1 + 40);
      if ( ((*(_DWORD *)(v2 + 120) & 0x20000000) != 0) != (v5 == 0) )
      {
        v7[0] = 2621824;
        v7[3] = 0;
        v7[1] = (v5 != 0) + 1;
        v9 = *(_QWORD *)(v2 + 2768);
        v8 = *(_QWORD *)(v2 + 2760);
        v7[2] = *(_DWORD *)(v2 + 348);
        v10 = *(_DWORD *)(v2 + 808);
        v11 = *(_DWORD *)(v2 + 468);
        StatusIndication.StatusBuffer = v7;
        StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
        StatusIndication.SourceHandle = (void *)v2;
        StatusIndication.StatusCode = 1073807383;
        StatusIndication.StatusBufferSize = -2;
        NdisMIndicateStatusEx((NDIS_HANDLE)v2, &StatusIndication);
      }
      **(_DWORD **)(v1 + 40) = (*(_DWORD *)(v2 + 120) & 0x20000000) == 0;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x29u,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      v2,
      v1);
  }
}
