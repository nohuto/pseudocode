/*
 * XREFs of ?ndisPostSetOpenRSSParameters@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@H@Z
 * Callers:
 *     ?ndisOidPostRSSParameters@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisPostSetOpenRSSParametersHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@@Z
 *     WPP_RECORDER_SF_qql
 *     WPP_RECORDER_SF_qqqL
 */

void __fastcall ndisPostSetOpenRSSParameters(struct _NDIS_OPEN_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, int a3)
{
  struct _NDIS_MINIPORT_BLOCK *MiniportHandle; // rbp
  UINT v7; // ecx
  struct _NDIS_RECEIVE_SCALE_PARAMETERS **p_InformationBuffer; // r8

  MiniportHandle = a1->MiniportHandle;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x8Bu,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      a1,
      a2,
      a3);
  }
  v7 = *(_DWORD *)&a2->NdisReserved[88];
  p_InformationBuffer = (struct _NDIS_RECEIVE_SCALE_PARAMETERS **)&a2->DATA.QUERY_INFORMATION.InformationBuffer;
  if ( v7 )
  {
    *p_InformationBuffer = *(struct _NDIS_RECEIVE_SCALE_PARAMETERS **)&a2->NdisReserved[80];
    a2->DATA.QUERY_INFORMATION.InformationBufferLength = v7;
    *(_QWORD *)&a2->NdisReserved[80] = 0LL;
    *(_DWORD *)&a2->NdisReserved[88] = 0;
  }
  if ( !a3 )
  {
    ndisPostSetOpenRSSParametersHelper(MiniportHandle, a1, *p_InformationBuffer);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      0xBu,
      0x8Cu,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      MiniportHandle,
      a1,
      a2,
      a3);
  }
}
