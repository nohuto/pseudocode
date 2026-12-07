/*
 * XREFs of ?ndisSetOpenRSSv2Parameters@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callers:
 *     ?ndisOidPreRSSv2Parameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisAllocateCombinedRSSParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAPEAU_NDIS_VPORT_BLOCK@@PEAPEAU_NDIS_RECEIVE_SCALE_PARAMETERS@@33@Z
 *     ?ndisGetVPortBlockForRequest@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ?ndisSetMiniportRSSv2ParametersHelper@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     memcmp
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_qqLd
 *     WPP_RECORDER_SF_qqq
 */

unsigned __int8 __fastcall ndisSetOpenRSSv2Parameters(
        struct _NDIS_OPEN_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        int *a3)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rbx
  int *v4; // r15
  unsigned __int8 v7; // si
  int v8; // eax
  int CombinedRSSParameters; // edi
  unsigned __int8 *Pool2; // rax
  _DWORD *InformationBuffer; // r15
  _NDIS_MINIPORT_RSS_PARAMETERS_CACHE *RssParametersBuffer; // r13
  char v13; // cl
  bool v14; // r12
  bool v15; // zf
  bool v16; // si
  unsigned int v17; // ecx
  int v18; // eax
  struct _NDIS_MINIPORT_BLOCK *VPortBlockForRequest; // rax
  int v20; // edx
  unsigned __int8 v21; // r9
  int v22; // r8d
  struct _NDIS_OPEN_BLOCK *OpenQueue; // rcx
  int v24; // edx
  _NDIS_RECEIVE_SCALE_PARAMETERS *NdisRSSParameters; // rax
  KIRQL v26; // dl
  __int64 v28; // [rsp+38h] [rbp-60h]
  KIRQL NewIrql; // [rsp+A0h] [rbp+8h] BYREF
  int v30; // [rsp+A8h] [rbp+10h]
  int *v31; // [rsp+B0h] [rbp+18h]
  int v32; // [rsp+B8h] [rbp+20h]

  v31 = a3;
  MiniportHandle = a1->MiniportHandle;
  v4 = a3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x25u,
      (LPGUID)&WPP_256b6576a69d332ac22b9d11e7f9e0fb_Traceguids,
      MiniportHandle,
      a1,
      a2);
  }
  NewIrql = 0;
  a2->DATA.QUERY_INFORMATION.BytesNeeded = 0;
  v7 = 1;
  v8 = ndisSetMiniportRSSv2ParametersHelper(MiniportHandle, a2);
  CombinedRSSParameters = v8;
  if ( v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v28) = v8;
      WPP_RECORDER_SF_qqL(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x26u,
        (LPGUID)&WPP_256b6576a69d332ac22b9d11e7f9e0fb_Traceguids,
        MiniportHandle,
        a2,
        v28);
    }
    goto LABEL_34;
  }
  if ( !a1->RssParametersBuffer )
  {
    Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x454uLL, 'srDN');
    a1->RssParametersBuffer = Pool2;
    if ( !Pool2 )
    {
      CombinedRSSParameters = -1073741670;
LABEL_34:
      a2->DATA.QUERY_INFORMATION.BytesWritten = a2->DATA.QUERY_INFORMATION.InformationBufferLength;
      goto LABEL_35;
    }
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(MiniportHandle, &NewIrql);
  CombinedRSSParameters = ndisAllocateCombinedRSSParameters(MiniportHandle, a2, 0LL, 0LL, 0LL, 0LL);
  if ( !CombinedRSSParameters )
  {
    InformationBuffer = a2->DATA.QUERY_INFORMATION.InformationBuffer;
    if ( MiniportHandle->CombinedNdisRSSParameters )
    {
      RssParametersBuffer = MiniportHandle->RssParametersBuffer;
      if ( (RssParametersBuffer->Combined[4] & 0x10) != 0
        || (v13 = 1, !(unsigned __int8)*(_DWORD *)&RssParametersBuffer->Combined[8]) )
      {
        v13 = 0;
      }
      v14 = (unsigned __int8)*(_DWORD *)&RssParametersBuffer->Combined[8] == (unsigned __int8)InformationBuffer[2];
      v15 = v13 == (InformationBuffer[1] & 1);
      v16 = 0;
      v17 = InformationBuffer[3];
      if ( !v15 )
      {
        v14 = 0;
      }
      v32 = *(unsigned __int16 *)&RssParametersBuffer->Combined[12] >> 2;
      v30 = InformationBuffer[6];
      if ( *(unsigned __int16 *)&RssParametersBuffer->Combined[20] != v17 )
      {
        goto LABEL_21;
      }
      v18 = memcmp(
              &RssParametersBuffer->Combined[*(unsigned int *)&RssParametersBuffer->Combined[24]],
              (char *)InformationBuffer + (unsigned int)InformationBuffer[4],
              v17);
      if ( v32 == v30 )
      {
        v16 = v14;
      }
      if ( v18 )
      {
LABEL_21:
        v16 = 0;
      }
      VPortBlockForRequest = ndisGetVPortBlockForRequest(MiniportHandle, a2);
      v20 = InformationBuffer[2];
      v21 = 0;
      v22 = (unsigned __int8)v20;
      if ( InformationBuffer[5] == LODWORD(VPortBlockForRequest->Reserved30) )
      {
        v21 = v16;
      }
      OpenQueue = MiniportHandle->OpenQueue;
      v24 = v20 & 0xFFFF00;
      while ( OpenQueue )
      {
        NdisRSSParameters = OpenQueue->NdisRSSParameters;
        if ( NdisRSSParameters && OpenQueue != a1 )
        {
          v24 |= NdisRSSParameters->HashInformation & 0xFFFF00;
        }
        OpenQueue = OpenQueue->MiniportNextOpen;
      }
      v7 = v21;
      InformationBuffer[2] = v24 | v22;
      if ( v24 != (*(_DWORD *)&RssParametersBuffer->Combined[8] & 0xFFFF00) )
      {
        v7 = 0;
      }
    }
    else
    {
      v7 = 0;
    }
    v4 = v31;
  }
  v26 = NewIrql;
  MiniportHandle->MiniportThread = 0LL;
  KeReleaseSpinLock(&MiniportHandle->Lock, v26);
  if ( v7 )
  {
    goto LABEL_34;
  }
LABEL_35:
  *v4 = CombinedRSSParameters;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v28) = v7;
    WPP_RECORDER_SF_qqLd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x27u,
      (LPGUID)&WPP_256b6576a69d332ac22b9d11e7f9e0fb_Traceguids,
      MiniportHandle,
      a1,
      v28,
      CombinedRSSParameters);
  }
  if ( CombinedRSSParameters && (byte_140123044 & 4) != 0 )
  {
    McTemplateK0jqxddq_EtwWriteTransfer(
      MiniportHandle->IfIndex,
      &SetOpenRSSCapsFailed,
      &MiniportHandle->InterfaceGuid,
      (__int64)&MiniportHandle->InterfaceGuid,
      MiniportHandle->IfIndex,
      MiniportHandle->NetLuid.Value,
      CombinedRSSParameters,
      2,
      (char)a1);
  }
  return v7;
}
