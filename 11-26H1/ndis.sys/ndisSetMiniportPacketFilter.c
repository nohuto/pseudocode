/*
 * XREFs of ?ndisSetMiniportPacketFilter@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callers:
 *     ?ndisOidPrePacketFilter@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisSetMiniportPacketFilter(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, int *a3)
{
  unsigned __int8 v3; // si
  _X_FILTER *EthDB; // r15
  char v8; // bp
  unsigned int v10; // r12d
  unsigned int *p_RequestBuffer; // r13
  unsigned int v12; // r12d
  KIRQL v13; // dl
  int v14; // ecx
  char v15[8]; // [rsp+28h] [rbp-40h]
  char v16[8]; // [rsp+30h] [rbp-38h]
  unsigned __int8 v17; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0;
  EthDB = 0LL;
  v17 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x3Au,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      a1,
      a2);
  }
  *a3 = 0;
  v8 = 1;
  if ( a2->DATA.QUERY_INFORMATION.InformationBufferLength < 4 )
  {
    a2->DATA.QUERY_INFORMATION.BytesNeeded = 4;
    *a3 = -1073676268;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v15 = -1073676268;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x3Bu,
        (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
        *(_QWORD *)v15);
    }
    return 1LL;
  }
  v10 = *(_DWORD *)a2->DATA.QUERY_INFORMATION.InformationBuffer;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &v17);
  if ( a1->MiniportMediaType == NdisMedium802_3 )
  {
    EthDB = a1->EthDB;
  }
  p_RequestBuffer = &a1->RequestBuffer;
  a1->RequestBuffer = v10;
  if ( EthDB )
  {
    if ( (v10 & 0xFFFFFF7F) != (EthDB->MiniportPacketFilter & 0xFFFFFF7F) )
    {
      *p_RequestBuffer = v10 & 0xFFFFFF7F;
      v8 = 0;
    }
    if ( (a1->Flags & 0x20000) == 0 )
    {
      goto LABEL_16;
    }
    v12 = v10 & 0xFFFFFF5F;
    if ( v12 == (EthDB->MiniportPacketFilter & 0xFFFFFF5F) )
    {
      goto LABEL_16;
    }
    *p_RequestBuffer = v12;
  }
  v8 = 0;
LABEL_16:
  v13 = v17;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v13);
  v14 = *(_DWORD *)&a2->NdisReserved[16];
  if ( (v14 & 0x80000) == 0 )
  {
    v3 = v8;
  }
  if ( v3 )
  {
    if ( !*a3 )
    {
      a2->DATA.QUERY_INFORMATION.BytesWritten = 4;
    }
  }
  else
  {
    *(_DWORD *)&a2->NdisReserved[16] = v14 | 0x800;
    a1->SetInfoBuf = a2->DATA.QUERY_INFORMATION.InformationBuffer;
    a1->SetInfoBufLen = a2->DATA.METHOD_INFORMATION.InputBufferLength;
    a2->DATA.QUERY_INFORMATION.InformationBuffer = p_RequestBuffer;
    a2->DATA.QUERY_INFORMATION.InformationBufferLength = 4;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v16 = v3;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x3Cu,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      a1,
      *(_QWORD *)v16,
      *a3);
  }
  return v3;
}
