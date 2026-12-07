/*
 * XREFs of ?ndisMOidRequestToRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisTraceDpcEnd@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K_K@Z
 *     ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qqDd
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisMOidRequestToRequest(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *InformationBufferLength,
        __int64 BytesWritten)
{
  NDIS_OID Oid; // r13d
  struct _NDIS_OID_REQUEST *v4; // rbp
  __int64 Clock; // r12
  unsigned int v7; // esi
  _DWORD *Pool2; // rax
  _DWORD *v9; // rdi
  PVOID InformationBuffer; // rcx
  unsigned int Flags; // eax
  char v12; // r14
  int v13; // ecx
  unsigned int v14; // eax
  __int64 v15; // rax
  _NDIS_REQUEST *PendingRequest; // rdi
  __int64 v18; // [rsp+38h] [rbp-40h]

  Oid = InformationBufferLength->DATA.QUERY_INFORMATION.Oid;
  v4 = InformationBufferLength;
  Clock = 0LL;
  v7 = -1073741823;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Eu,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      a1,
      InformationBufferLength,
      InformationBufferLength->DATA.QUERY_INFORMATION.Oid);
  }
  if ( v4->RequestType == NdisRequestMethod )
  {
    v7 = -1073741637;
    goto LABEL_29;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'erDN');
  v9 = Pool2;
  if ( Pool2 )
  {
    InformationBuffer = v4->DATA.QUERY_INFORMATION.InformationBuffer;
    InformationBufferLength = (struct _NDIS_OID_REQUEST *)v4->DATA.QUERY_INFORMATION.InformationBufferLength;
    BytesWritten = v4->DATA.QUERY_INFORMATION.BytesWritten;
    Pool2[8] = v4->RequestType;
    Pool2[10] = v4->DATA.QUERY_INFORMATION.Oid;
    *((_QWORD *)Pool2 + 6) = InformationBuffer;
    Pool2[14] = (_DWORD)InformationBufferLength;
    Pool2[15] = BytesWritten;
    Pool2[16] = v4->DATA.QUERY_INFORMATION.BytesNeeded;
    Pool2[6] |= 0x400u;
    a1->PendingRequest = (_NDIS_REQUEST *)Pool2;
    Flags = a1->Flags;
    *((_QWORD *)v9 + 1) = v4;
    if ( (Flags & 0x20000) != 0 )
    {
      v7 = a1->DriverHandle->MiniportCharacteristics.Ndis50Chars.CoRequestHandler(
             a1->MiniportAdapterContext,
             0LL,
             (_NDIS_REQUEST *)v9);
LABEL_26:
      if ( v7 != 259 )
      {
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
        PendingRequest = a1->PendingRequest;
        a1->PendingRequest = 0LL;
        a1->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&a1->Lock);
        if ( PendingRequest )
        {
          v4->DATA.QUERY_INFORMATION.BytesWritten = PendingRequest->DATA.QUERY_INFORMATION.BytesWritten;
          v4->DATA.QUERY_INFORMATION.BytesNeeded = PendingRequest->DATA.QUERY_INFORMATION.BytesNeeded;
          ExFreePoolWithTag(PendingRequest, 0);
        }
      }
      goto LABEL_29;
    }
    if ( (a1->Flags & 0x40000) == 0 )
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
      while ( a1->LockAcquired )
      {
        a1->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&a1->Lock);
        KeStallExecutionProcessor(1u);
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
      }
      a1->LockAcquired = 1;
      a1->LockThread = KeGetCurrentThread();
      a1->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    }
    if ( HIBYTE(dword_140125028) )
    {
      v12 = 1;
      ndisTraceDpcStart(a1, 8);
      Clock = WmiGetClock(0LL, 0LL);
    }
    else
    {
      v12 = 0;
    }
    v13 = v9[8];
    if ( v13 == 2 || !v13 )
    {
      v14 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD, _QWORD, _DWORD *, _DWORD *))a1->DriverHandle->MiniportDriverCharacteristics.OidRequestHandler)(
              a1->MiniportAdapterContext,
              (unsigned int)v9[10],
              *((_QWORD *)v9 + 6),
              (unsigned int)v9[14],
              v9 + 15,
              v9 + 16);
    }
    else
    {
      if ( v13 != 1 )
      {
        v7 = -1073741637;
LABEL_22:
        if ( v12 )
        {
          v15 = WmiGetClock(0LL, 0LL);
          ndisTraceDpcEnd(a1, 8, v15 - Clock);
        }
        if ( (a1->Flags & 0x40000) == 0 )
        {
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
          a1->LockAcquired = 0;
          a1->LockThread = 0LL;
          a1->MiniportThread = 0LL;
          KeReleaseSpinLockFromDpcLevel(&a1->Lock);
        }
        goto LABEL_26;
      }
      v14 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD, _QWORD, _DWORD *, _DWORD *))a1->DriverHandle->MiniportDriverCharacteristics.CheckForHangHandlerEx)(
              a1->MiniportAdapterContext,
              (unsigned int)v9[10],
              *((_QWORD *)v9 + 6),
              (unsigned int)v9[14],
              v9 + 15,
              v9 + 16);
    }
    v7 = v14;
    goto LABEL_22;
  }
LABEL_29:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v18) = Oid;
    WPP_RECORDER_SF_qqDd(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)InformationBufferLength,
      BytesWritten,
      0x1Fu,
      (LPGUID)&WPP_891182340c9c3db176ca0f0559afdd55_Traceguids,
      a1,
      v4,
      v18,
      v7);
  }
  return v7;
}
