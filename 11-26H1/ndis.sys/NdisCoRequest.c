/*
 * XREFs of NdisCoRequest
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDereferenceAf@@YAXPEAU_NDIS_CO_AF_BLOCK@@@Z
 *     ?ndisReferenceAf@@YAEPEAU_NDIS_CO_AF_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     NdisCoOidRequest
 *     NdisCoRequestComplete
 *     WPP_RECORDER_SF_qqq
 */

__int64 __fastcall NdisCoRequest(
        NDIS_HANDLE NdisBindingHandle,
        struct _NDIS_CO_AF_BLOCK *P,
        NDIS_HANDLE NdisVcHandle,
        NDIS_HANDLE NdisPartyHandle,
        char *a5)
{
  KIRQL v10; // al
  KSPIN_LOCK *p_Lock; // rcx
  KIRQL v12; // dl
  unsigned int v13; // ebp
  void *v14; // r14
  void *v15; // r15
  int (__fastcall *ClRequestHandler)(void *, void *, void *, _NDIS_REQUEST *); // rbp
  KIRQL v17; // al
  unsigned int v18; // eax
  struct _NDIS_OID_REQUEST *OidRequest; // rax
  struct _NDIS_OID_REQUEST *v20; // rsi
  NDIS_REQUEST_TYPE v21; // ecx
  UINT *p_BytesWritten; // r14
  UINT *p_BytesNeeded; // r15
  _DWORD *v24; // rdx
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // r10
  __int64 v28; // r11
  PVOID ClientContext; // [rsp+90h] [rbp+28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xFu,
      (LPGUID)&WPP_f2e723125d8f3d1097c3ab5c6e889825_Traceguids,
      NdisBindingHandle,
      P,
      a5);
  }
  if ( *((_DWORD *)a5 + 10) != -33554422 || *((_DWORD *)a5 + 8) != 1 || !P || !(unsigned __int8)ndisReferenceAf(P) )
  {
    OidRequest = (struct _NDIS_OID_REQUEST *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xF8uLL, 'erDN');
    v20 = OidRequest;
    if ( !OidRequest )
    {
      v13 = -1073741670;
      goto LABEL_31;
    }
    v21 = *((_DWORD *)a5 + 8);
    OidRequest->Header = (NDIS_OBJECT_HEADER)16253334;
    OidRequest->RequestType = v21;
    p_BytesWritten = &OidRequest->DATA.QUERY_INFORMATION.BytesWritten;
    if ( v21 == NdisRequestMethod )
    {
      p_BytesNeeded = &OidRequest->DATA.QUERY_INFORMATION.BytesNeeded;
    }
    else
    {
      OidRequest->DATA.QUERY_INFORMATION.Oid = *((_DWORD *)a5 + 10);
      p_BytesNeeded = &OidRequest->DATA.QUERY_INFORMATION.BytesNeeded;
      OidRequest->DATA.QUERY_INFORMATION.InformationBuffer = (PVOID)*((_QWORD *)a5 + 6);
      OidRequest->DATA.QUERY_INFORMATION.InformationBufferLength = *((_DWORD *)a5 + 14);
      OidRequest->DATA.QUERY_INFORMATION.BytesWritten = *((_DWORD *)a5 + 15);
      OidRequest->DATA.QUERY_INFORMATION.BytesNeeded = *((_DWORD *)a5 + 16);
    }
    *(_QWORD *)&OidRequest->NdisReserved[32] = NdisBindingHandle;
    *(_QWORD *)&OidRequest->NdisReserved[24] = a5;
    v13 = NdisCoOidRequest(NdisBindingHandle, P, NdisVcHandle, NdisPartyHandle, OidRequest);
    if ( v13 == 259 )
    {
      goto LABEL_31;
    }
    v24 = *(_DWORD **)&v20->NdisReserved[24];
    v25 = *(_QWORD *)&v20->NdisReserved[40];
    v26 = *(_QWORD *)&v20->NdisReserved[56];
    v27 = *(_QWORD *)&v20->NdisReserved[64];
    v28 = *(_QWORD *)&v20->NdisReserved[32];
    if ( v24[8] != 12 )
    {
      v24[15] = *p_BytesWritten;
      v24[16] = *p_BytesNeeded;
    }
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD *))(v28 + 1088))(v13, v27, v26, v25, v24);
    ExFreePoolWithTag(v20, 0);
    goto LABEL_30;
  }
  if ( P->ClMajorNdisVersion < 6 )
  {
    v14 = 0LL;
    *(_OWORD *)(a5 + 72) = 0LL;
    v15 = 0LL;
    *(_OWORD *)(a5 + 88) = 0LL;
    ClRequestHandler = P->ClientEntries.ClRequestHandler;
    ClientContext = P->ClientContext;
    *((_QWORD *)a5 + 11) = P->CallMgrContext;
    *((_QWORD *)a5 + 9) = P->CallMgrEntries->CmRequestCompleteHandler;
    if ( NdisVcHandle )
    {
      *((_QWORD *)a5 + 10) = *((_QWORD *)NdisVcHandle + 18);
      v14 = (void *)*((_QWORD *)NdisVcHandle + 3);
    }
    if ( NdisPartyHandle )
    {
      *((_QWORD *)a5 + 12) = *((_QWORD *)NdisPartyHandle + 18);
      v15 = (void *)*((_QWORD *)NdisPartyHandle + 2);
    }
    if ( !ClRequestHandler )
    {
      v13 = -1073741637;
      ndisDereferenceAf((KSPIN_LOCK *)P);
      goto LABEL_31;
    }
    v17 = KeAcquireSpinLockRaiseToDpc(&P->Lock);
    p_Lock = &P->Lock;
    v12 = v17;
    if ( (P->Flags & 0x40000000) == 0 )
    {
      KeReleaseSpinLock(p_Lock, v17);
      v18 = ClRequestHandler(ClientContext, v14, v15, (_NDIS_REQUEST *)a5);
      v13 = v18;
      if ( v18 == 259 )
      {
        goto LABEL_31;
      }
      NdisCoRequestComplete(v18, (KSPIN_LOCK *)P, NdisVcHandle, NdisPartyHandle, a5);
      goto LABEL_30;
    }
LABEL_9:
    P->CloseAfRequested = 1;
    P->CloseAfNdisRequest = (_NDIS_REQUEST *)a5;
    KeReleaseSpinLock(p_Lock, v12);
LABEL_30:
    v13 = 259;
    goto LABEL_31;
  }
  P->Ndis5CmRequest = (_NDIS_REQUEST *)a5;
  v10 = KeAcquireSpinLockRaiseToDpc(&P->Lock);
  p_Lock = &P->Lock;
  v12 = v10;
  if ( (P->Flags & 0x40000000) != 0 )
  {
    goto LABEL_9;
  }
  KeReleaseSpinLock(p_Lock, v10);
  v13 = P->ClientChars.ClNotifyCloseAfHandler(P->ClientContext);
  if ( v13 != 259 )
  {
    P->Ndis5CmRequest = 0LL;
    ndisDereferenceAf((KSPIN_LOCK *)P);
  }
LABEL_31:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x10u,
      (LPGUID)&WPP_f2e723125d8f3d1097c3ab5c6e889825_Traceguids,
      NdisBindingHandle,
      P,
      a5);
  }
  return v13;
}
