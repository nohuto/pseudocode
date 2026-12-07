/*
 * XREFs of NdisFOidRequest
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qDd
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qql
 */

NDIS_STATUS __stdcall NdisFOidRequest(NDIS_HANDLE NdisFilterHandle, PNDIS_OID_REQUEST OidRequest)
{
  __int64 v2; // r8
  NDIS_STATUS v5; // esi
  NDIS_OID Oid; // r14d
  __int64 v7; // rcx
  NDIS_STATUS v8; // eax
  NDIS_OID v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rcx
  char v13[8]; // [rsp+30h] [rbp-D8h]
  __int64 v14; // [rsp+38h] [rbp-D0h]
  char v15[4]; // [rsp+38h] [rbp-D0h]
  int v16; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+48h] [rbp-C0h]
  _QWORD v18[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v19; // [rsp+70h] [rbp-98h]
  __int128 v20; // [rsp+80h] [rbp-88h]
  int *v21; // [rsp+90h] [rbp-78h]
  __int64 v22; // [rsp+98h] [rbp-70h]
  __int128 v23; // [rsp+A0h] [rbp-68h]
  __int128 v24; // [rsp+B0h] [rbp-58h]
  __int128 v25; // [rsp+C0h] [rbp-48h]

  v5 = -1073741823;
  if ( OidRequest->Header.Type == 0x96 && OidRequest->Header.Size >= 0xECu )
  {
    if ( OidRequest->Header.Revision )
    {
      Oid = OidRequest->DATA.QUERY_INFORMATION.Oid;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v15 = OidRequest->DATA.QUERY_INFORMATION.Oid;
        WPP_RECORDER_SF_qql(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xBu,
          0x3Du,
          (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
          NdisFilterHandle,
          OidRequest,
          *(_DWORD *)v15);
      }
      if ( (*(_DWORD *)(*((_QWORD *)NdisFilterHandle + 4) + 3688LL) & 0x400) == 0 )
      {
        OidRequest->SupportedRevision = 1;
      }
      if ( *(_QWORD *)(*((_QWORD *)NdisFilterHandle + 2) + 256LL) && Oid - 65798 > 1 && Oid != 65812 )
      {
        if ( OidRequest->RequestType == NdisRequestSetInformation && OidRequest->DATA.QUERY_INFORMATION.Oid == 66058 )
        {
          if ( OidRequest->DATA.QUERY_INFORMATION.InformationBufferLength >= 4 )
          {
            v11 = *((_QWORD *)NdisFilterHandle + 4);
            v16 = *(_DWORD *)OidRequest->DATA.QUERY_INFORMATION.InformationBuffer;
            v21 = &v16;
            v19 = 0LL;
            v18[0] = 7340440LL;
            v20 = 0LL;
            v18[1] = v11;
            v23 = 0LL;
            DWORD1(v19) = 1073807384;
            v24 = 0LL;
            v22 = 4LL;
            v25 = 0LL;
            v12 = (__int64)*(int *)(*(_QWORD *)(v11 + 3760) + 896LL) << 7;
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD *))((char *)g_MiniportHookDrivers + v12 + 64))(
              *(_QWORD *)((char *)g_MiniportHookDrivers + v12 + 24),
              *(_QWORD *)(v11 + 5288),
              v11,
              v18);
            v5 = 0;
          }
          else
          {
            v5 = -1073676267;
          }
        }
        else
        {
          *(_DWORD *)&OidRequest->NdisReserved[16] |= 0x40u;
          *(_QWORD *)&OidRequest->NdisReserved[32] = NdisFilterHandle;
          v7 = *(_QWORD *)&OidRequest->NdisReserved[96];
          v17 = 0LL;
          if ( !v7 )
          {
            v7 = *(_QWORD *)&OidRequest->NdisReserved[104] - *((_QWORD *)&v17 + 1);
          }
          if ( !v7 )
          {
            EtwActivityIdControl(3u, (LPGUID)&OidRequest->NdisReserved[96]);
          }
          if ( OidRequest->RequestType != NdisRequestSetInformation
            || (*(_DWORD *)&OidRequest->NdisReserved[16] & 0x4000) != 0
            || (v10 = OidRequest->DATA.QUERY_INFORMATION.Oid, v10 != -50265846)
            && (((v10 + 50265845) & 0xFFFFFFF9) != 0 || v10 == -50265839) )
          {
            v8 = ndisQueueOidRequest(
                   OidRequest,
                   *((struct _NDIS_MINIPORT_BLOCK **)NdisFilterHandle + 4),
                   (struct _NDIS_FILTER_BLOCK *)NdisFilterHandle,
                   0LL);
          }
          else
          {
            v8 = ndisOidPMAddRemove(
                   *((struct _NDIS_MINIPORT_BLOCK **)NdisFilterHandle + 4),
                   (struct _NDIS_FILTER_BLOCK *)NdisFilterHandle,
                   OidRequest);
          }
          v5 = v8;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v14) = v5;
        *(_DWORD *)v13 = Oid;
        WPP_RECORDER_SF_qDd(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          v2,
          0x3Eu,
          (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
          OidRequest,
          *(_QWORD *)v13,
          v14);
      }
      return v5;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x3Cu,
          (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
          NdisFilterHandle,
          OidRequest);
      }
      return -1071448020;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x3Bu,
        (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
        NdisFilterHandle,
        OidRequest);
    }
    return -1073741811;
  }
}
