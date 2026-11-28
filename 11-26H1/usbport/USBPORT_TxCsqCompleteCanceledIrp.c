/*
 * XREFs of USBPORT_TxCsqCompleteCanceledIrp @ 0x18000D740
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x18000DA60 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_Core_iFindCanceledTransferIrp @ 0x18000DB24 (USBPORT_Core_iFindCanceledTransferIrp.c)
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x18000DF0C (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x180015720 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 */

void __fastcall USBPORT_TxCsqCompleteCanceledIrp(char *Csq, PIRP Irp)
{
  char *v2; // rbx
  __int64 v3; // r8
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  signed __int32 v6; // eax
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rdx
  char v10; // di
  __int64 CanceledTransferIrp; // rax
  __int64 v12; // r8
  int v13; // edx
  __int64 v14; // rcx
  signed __int32 v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  signed __int32 v23; // eax
  unsigned int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  signed __int32 v28; // eax
  unsigned int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // rdx
  _QWORD *v32; // rax
  __int64 v33; // rdx
  _QWORD *v34; // rcx
  signed __int32 v35; // eax
  unsigned int v36; // edx
  __int64 v37; // rcx
  __int64 v38; // rdx
  _QWORD *v39; // rax
  __int64 v40; // rcx
  _QWORD *v41; // rdx
  signed __int32 v42; // eax
  unsigned int v43; // edx
  __int64 v44; // rcx
  __int64 v45; // rdx
  PIRP v46; // [rsp+48h] [rbp+10h] BYREF

  v46 = Irp;
  v2 = Csq - 800;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 800));
  v4 = (_QWORD *)*((_QWORD *)v2 + 2);
  v5 = v4[8];
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 24), 0xFFFFFFFF);
    v7 = *(_DWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v5 + 40);
    v9 = 32LL * ((v6 - 1) & v7);
    *(_DWORD *)(v9 + v8) = 809719892;
    *(_QWORD *)(v9 + v8 + 8) = v46;
    *(_QWORD *)(v9 + v8 + 16) = 0LL;
    *(_QWORD *)(v9 + v8 + 24) = 0LL;
  }
  USBPORT_EtwWriteHcData1(v4, &USBPORT_ETW_EVENT_IRP_CANCEL, v3, &v46, 8);
  v10 = USBPORT_TxAcquireLock(v4, 0LL);
  CanceledTransferIrp = USBPORT_Core_iFindCanceledTransferIrp(v4, v46);
  v12 = CanceledTransferIrp;
  if ( !CanceledTransferIrp )
  {
    v22 = v4[8];
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 24), 0xFFFFFFFF);
      v24 = *(_DWORD *)(v22 + 32);
      v25 = *(_QWORD *)(v22 + 40);
      v26 = 32LL * ((v23 - 1) & v24);
      *(_DWORD *)(v26 + v25) = 893605972;
      *(_QWORD *)(v26 + v25 + 8) = v46;
      *(_QWORD *)(v26 + v25 + 16) = 0LL;
      *(_QWORD *)(v26 + v25 + 24) = 0LL;
    }
    goto LABEL_10;
  }
  _InterlockedOr((volatile signed __int32 *)(CanceledTransferIrp + 108), 0x10000000u);
  v13 = *(_DWORD *)(CanceledTransferIrp + 216);
  v14 = v4[8];
  if ( v13 == 12 )
  {
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 24), 0xFFFFFFFF);
      v16 = *(_DWORD *)(v14 + 32);
      v17 = *(_QWORD *)(v14 + 40);
      v18 = 32LL * ((v15 - 1) & v16);
      *(_DWORD *)(v18 + v17) = 826497108;
      *(_QWORD *)(v18 + v17 + 8) = v46;
      *(_QWORD *)(v18 + v17 + 16) = *(_QWORD *)(v12 + 232);
      *(_QWORD *)(v18 + v17 + 24) = v12;
    }
    v19 = (_QWORD *)(v12 + 32);
    v20 = *(_QWORD *)(v12 + 32);
    if ( *(_QWORD *)(v20 + 8) == v12 + 32 )
    {
      v21 = *(_QWORD **)(v12 + 40);
      if ( (_QWORD *)*v21 == v19 )
      {
        *v21 = v20;
        *(_QWORD *)(v20 + 8) = v21;
        *v19 = 0LL;
        *(_QWORD *)(v12 + 40) = 0LL;
        *(_DWORD *)(v12 + 216) = 4;
        USBPORT_Core_iCancelPriorityTransfer(v4, v12);
LABEL_10:
        LOBYTE(v12) = v10;
        USBPORT_TxReleaseLock(v4, 0LL, v12);
        return;
      }
    }
    goto LABEL_13;
  }
  v27 = *(_QWORD *)(v14 + 40);
  if ( v13 == 10 )
  {
    if ( v27 )
    {
      v28 = _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 24), 0xFFFFFFFF);
      v29 = *(_DWORD *)(v14 + 32);
      v30 = *(_QWORD *)(v14 + 40);
      v31 = 32LL * ((v28 - 1) & v29);
      *(_DWORD *)(v31 + v30) = 843274324;
      *(_QWORD *)(v31 + v30 + 8) = v46;
      *(_QWORD *)(v31 + v30 + 16) = *(_QWORD *)(v12 + 232);
      *(_QWORD *)(v31 + v30 + 24) = v12;
    }
    v32 = (_QWORD *)(v12 + 32);
    v33 = *(_QWORD *)(v12 + 32);
    if ( *(_QWORD *)(v33 + 8) == v12 + 32 )
    {
      v34 = *(_QWORD **)(v12 + 40);
      if ( (_QWORD *)*v34 == v32 )
      {
        *v34 = v33;
        *(_QWORD *)(v33 + 8) = v34;
        *v32 = 0LL;
        *(_QWORD *)(v12 + 40) = 0LL;
        *(_DWORD *)(v12 + 216) = 2;
        goto LABEL_10;
      }
    }
LABEL_13:
    __fastfail(3u);
  }
  if ( v13 != 8 )
  {
    if ( v27 )
    {
      v42 = _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 24), 0xFFFFFFFF);
      v43 = *(_DWORD *)(v14 + 32);
      v44 = *(_QWORD *)(v14 + 40);
      v45 = 32LL * ((v42 - 1) & v43);
      *(_DWORD *)(v45 + v44) = 876828756;
      *(_QWORD *)(v45 + v44 + 8) = v46;
      *(_QWORD *)(v45 + v44 + 16) = *(int *)(v12 + 216);
      *(_QWORD *)(v45 + v44 + 24) = v12;
    }
    goto LABEL_10;
  }
  if ( v27 )
  {
    v35 = _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 24), 0xFFFFFFFF);
    v36 = *(_DWORD *)(v14 + 32);
    v37 = *(_QWORD *)(v14 + 40);
    v38 = 32LL * ((v35 - 1) & v36);
    *(_DWORD *)(v38 + v37) = 860051540;
    *(_QWORD *)(v38 + v37 + 8) = v46;
    *(_QWORD *)(v38 + v37 + 16) = *(_QWORD *)(v12 + 232);
    *(_QWORD *)(v38 + v37 + 24) = v12;
  }
  v39 = (_QWORD *)(v12 + 32);
  v40 = *(_QWORD *)(v12 + 32);
  if ( *(_QWORD *)(v40 + 8) != v12 + 32 )
    goto LABEL_13;
  v41 = *(_QWORD **)(v12 + 40);
  if ( (_QWORD *)*v41 != v39 )
    goto LABEL_13;
  *v41 = v40;
  *(_QWORD *)(v40 + 8) = v41;
  *v39 = 0LL;
  *(_QWORD *)(v12 + 40) = 0LL;
  *(_DWORD *)(v12 + 216) = 0;
  USBPORT_Core_iCompleteDoneTransfer(v4, v10);
  USBPORT_Core_FlushCompletedAborts(v4);
}
