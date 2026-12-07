/*
 * XREFs of NdisMRegisterInterruptEx
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     GetMsgDpc
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     memmove
 *     memset
 *     NdisMDeregisterInterruptEx
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisMRegisterInterruptEx(
        NDIS_HANDLE MiniportAdapterHandle,
        NDIS_HANDLE MiniportInterruptContext,
        PNDIS_MINIPORT_INTERRUPT_CHARACTERISTICS MiniportInterruptCharacteristics,
        PNDIS_HANDLE NdisInterruptHandle)
{
  __int64 v4; // rdi
  NDIS_STATUS v9; // r14d
  __int64 v10; // rcx
  unsigned __int64 v11; // r13
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned int v14; // r12d
  _QWORD *Pool2; // rax
  KIRQL v16; // dl
  unsigned __int8 (__fastcall *MessageInterruptHandler)(void *, unsigned int, unsigned __int8 *, unsigned int *); // rax
  unsigned __int64 v18; // r13
  bool v19; // zf
  ULONG v20; // ebx
  unsigned __int64 v21; // r12
  _KDPC *v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // r13
  unsigned int i; // ebx
  _KDPC *MsgDpc; // rax
  _KDPC *v27; // rax
  _KDPC *v28; // rax
  _KDPC *v29; // rax
  _KDPC *v30; // rax
  unsigned int v31; // r12d
  __int64 v32; // rax
  _QWORD *v33; // rcx
  NTSTATUS v34; // eax
  __int64 v35; // r13
  __int64 v36; // r12
  _IO_INTERRUPT_MESSAGE_INFO *v37; // rax
  _IO_INTERRUPT_MESSAGE_INFO *v38; // rbx
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int64 *j; // rcx
  __int64 v42; // rax
  KIRQL v43; // dl
  __int64 v44; // rcx
  __int64 v46; // [rsp+30h] [rbp-69h]
  __int64 v47; // [rsp+58h] [rbp-41h]
  unsigned __int64 v48; // [rsp+60h] [rbp-39h]
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+70h] [rbp-29h] BYREF
  KIRQL NewIrql; // [rsp+100h] [rbp+67h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+110h] [rbp+77h] BYREF
  PNDIS_HANDLE v52; // [rsp+118h] [rbp+7Fh]

  v52 = NdisInterruptHandle;
  v4 = 0LL;
  NewIrql = 0;
  v9 = 0;
  memset(&Parameters, 0, sizeof(Parameters));
  v10 = *((unsigned int *)MiniportAdapterHandle + 853);
  v11 = (unsigned __int64)ndisMaxNumberOfProcessors << 6;
  v12 = (v10 * (ndisMaxNumberOfProcessors + 1)) << 6;
  v47 = v12;
  if ( !(_DWORD)v10 )
  {
    LODWORD(v10) = 1;
  }
  v13 = 80 * ndisMaxNumberOfProcessors * (unsigned __int64)(unsigned int)v10;
  v48 = v13;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xAu,
      (LPGUID)&WPP_ad107ce1d5553708f9afef3ea157b65d_Traceguids,
      MiniportAdapterHandle);
    v12 = v47;
    v13 = v48;
  }
  *NdisInterruptHandle = 0LL;
  v14 = 0;
  MiniportInterruptCharacteristics->MessageInfoTable = 0LL;
  MiniportInterruptCharacteristics->InterruptType = NDIS_CONNECT_LINE_BASED;
  if ( (*((_DWORD *)MiniportAdapterHandle + 922) & 2) != 0
    || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v11 + v13 + 232 + v12, 'maDN'), (v4 = (__int64)Pool2) == 0) )
  {
    v9 = -1073741670;
    goto LABEL_43;
  }
  Pool2[1] = MiniportInterruptContext;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, &NewIrql);
  v16 = NewIrql;
  *(_QWORD *)(v4 + 160) = *((_QWORD *)MiniportAdapterHandle + 98);
  *((_QWORD *)MiniportAdapterHandle + 98) = v4;
  *((_QWORD *)MiniportAdapterHandle + 65) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)MiniportAdapterHandle + 12, v16);
  _InterlockedAdd((volatile signed __int32 *)MiniportAdapterHandle + 476, 1u);
  *(_QWORD *)(v4 + 16) = MiniportInterruptCharacteristics->InterruptHandler;
  *(_QWORD *)(v4 + 24) = MiniportInterruptCharacteristics->InterruptDpcHandler;
  MessageInterruptHandler = MiniportInterruptCharacteristics->MessageInterruptHandler;
  *(_DWORD *)(v4 + 104) = 0;
  *(_DWORD *)v4 = 15204614;
  *(_BYTE *)(v4 + 4) = 0;
  *(_QWORD *)(v4 + 96) = MiniportAdapterHandle;
  *(_WORD *)(v4 + 152) = 257;
  if ( MessageInterruptHandler )
  {
    *(_QWORD *)(v4 + 176) = MessageInterruptHandler;
    *(_QWORD *)(v4 + 184) = MiniportInterruptCharacteristics->MessageInterruptDpcHandler;
    *(_BYTE *)(v4 + 192) = 1;
  }
  KeInitializeEvent((PRKEVENT)(v4 + 128), SynchronizationEvent, 0);
  KeInitializeDpc((PRKDPC)(v4 + 32), (PKDEFERRED_ROUTINE)ndisInterruptDpc, (PVOID)v4);
  KeSetImportanceDpc((PRKDPC)(v4 + 32), MediumImportance);
  v18 = v11 + 232;
  v19 = ndisMaxNumberOfProcessors == 0;
  v20 = 0;
  *(_QWORD *)(v4 + 112) = v4 + 232;
  if ( !v19 )
  {
    do
    {
      v21 = (unsigned __int64)v20 << 6;
      v22 = (_KDPC *)(v21 + *(_QWORD *)(v4 + 112));
      ProcNumber = 0;
      KeInitializeDpc(v22, (PKDEFERRED_ROUTINE)ndisInterruptDpc, (PVOID)v4);
      KeSetImportanceDpc((PRKDPC)(v21 + *(_QWORD *)(v4 + 112)), MediumHighImportance);
      if ( KeGetProcessorNumberFromIndex(v20, &ProcNumber) >= 0 )
      {
        KeSetTargetProcessorDpcEx((PKDPC)(v21 + *(_QWORD *)(v4 + 112)), &ProcNumber);
      }
      ++v20;
    }
    while ( v20 < ndisMaxNumberOfProcessors );
    v14 = 0;
  }
  v23 = v4 + v18;
  v24 = v47 + v18;
  v19 = *((_DWORD *)MiniportAdapterHandle + 853) == 0;
  *(_QWORD *)(v4 + 224) = v23;
  if ( !v19 )
  {
    do
    {
      for ( i = 0; i < ndisMaxNumberOfProcessors; ++i )
      {
        ProcNumber = 0;
        MsgDpc = (_KDPC *)GetMsgDpc(v4, v14, i);
        KeInitializeDpc(MsgDpc, (PKDEFERRED_ROUTINE)ndisInterruptDpc, (PVOID)v4);
        v27 = (_KDPC *)GetMsgDpc(v4, v14, i);
        KeSetImportanceDpc(v27, MediumHighImportance);
        if ( KeGetProcessorNumberFromIndex(i, &ProcNumber) >= 0 )
        {
          v28 = (_KDPC *)GetMsgDpc(v4, v14, i);
          KeSetTargetProcessorDpcEx(v28, &ProcNumber);
        }
      }
      v29 = (_KDPC *)GetMsgDpc(v4, v14, i);
      KeInitializeDpc(v29, (PKDEFERRED_ROUTINE)ndisInterruptDpc, (PVOID)v4);
      v30 = (_KDPC *)GetMsgDpc(v4, v14, i);
      KeSetImportanceDpc(v30, MediumHighImportance);
      ++v14;
    }
    while ( v14 < *((_DWORD *)MiniportAdapterHandle + 853) );
  }
  v31 = 0;
  *(_QWORD *)(v4 + 216) = v4 + v24;
  if ( v48 / 0x50 )
  {
    v32 = 0LL;
    do
    {
      v33 = (_QWORD *)(80 * v32 + *(_QWORD *)(v4 + 216));
      v33[2] = ndisQueuedMiniportDpcWorkItem;
      v33[3] = v33;
      *v33 = 0LL;
      KeInitializeSpinLock((PKSPIN_LOCK)(80 * v32 + 72 + *(_QWORD *)(v4 + 216)));
      v32 = ++v31;
    }
    while ( v31 < v48 / 0x50 );
  }
  _InterlockedAnd((volatile signed __int32 *)MiniportAdapterHandle + 30, 0xFFFFFFDF);
  Parameters.FullySpecified.PhysicalDeviceObject = (PDEVICE_OBJECT)*((_QWORD *)MiniportAdapterHandle + 479);
  Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(v4 + 120);
  Parameters.FullySpecified.ServiceContext = (PVOID)v4;
  if ( *(_BYTE *)(v4 + 192) )
  {
    Parameters.Version = 3;
    Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)ndisMiniportMessageIsr;
    Parameters.MessageBased.FallBackServiceRoutine = (PKSERVICE_ROUTINE)ndisMiniportIsr;
    if ( MiniportInterruptCharacteristics->MsiSyncWithAllMessages )
    {
      KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 200));
      Parameters.FullySpecified.SpinLock = (PKSPIN_LOCK)(v4 + 200);
    }
  }
  else
  {
    Parameters.Version = 2;
    Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)ndisMiniportIsr;
    Parameters.FullySpecified.SpinLock = 0LL;
  }
  *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = 0;
  v34 = IoConnectInterruptEx(&Parameters);
  if ( v34 >= 0 )
  {
    if ( Parameters.Version == 3 )
    {
      v35 = *(_QWORD *)(v4 + 120);
      v36 = *(unsigned int *)(v35 + 4);
      *(_BYTE *)(v4 + 193) = 1;
      *(_DWORD *)(v4 + 168) = 1;
      v37 = (_IO_INTERRUPT_MESSAGE_INFO *)ExAllocatePool2(
                                            POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                            (unsigned int)(48 * (v36 - 1) + 56),
                                            'maDN');
      v38 = v37;
      if ( !v37 )
      {
        v9 = -1073741670;
        NdisMDeregisterInterruptEx((NDIS_HANDLE)v4);
        goto LABEL_43;
      }
      v39 = *(_OWORD *)(v35 + 16);
      *(_OWORD *)&v37->UnifiedIrql = *(_OWORD *)v35;
      v40 = *(_OWORD *)(v35 + 32);
      *(_OWORD *)&v37->MessageInfo[0].TargetProcessorSet = v39;
      *(_QWORD *)&v39 = *(_QWORD *)(v35 + 48);
      *(_OWORD *)&v37->MessageInfo[0].MessageData = v40;
      *(_QWORD *)&v37->MessageInfo[0].Polarity = v39;
      if ( (_DWORD)v36 )
      {
        memmove(v37->MessageInfo, (const void *)(v35 + 8), 48 * v36);
      }
      MiniportInterruptCharacteristics->InterruptType = NDIS_CONNECT_MESSAGE_BASED;
      MiniportInterruptCharacteristics->MessageInfoTable = v38;
      *(_QWORD *)(v4 + 208) = v38;
      *(_DWORD *)(v4 + 168) = 1;
      if ( (unsigned int)v36 > 1 )
      {
        *((_BYTE *)MiniportAdapterHandle + 1992) = 1;
        if ( *((_WORD *)MiniportAdapterHandle + 1347) )
        {
          *((_DWORD *)MiniportAdapterHandle + 674) |= 0x8000000u;
          *((_DWORD *)MiniportAdapterHandle + 777) |= 0x8000000u;
        }
      }
    }
    if ( Parameters.Version == 2 )
    {
      MiniportInterruptCharacteristics->InterruptType = NDIS_CONNECT_LINE_BASED;
      MiniportInterruptCharacteristics->MessageInfoTable = 0LL;
      *(_DWORD *)(v4 + 168) = 0;
    }
    *v52 = (PVOID)v4;
    goto LABEL_50;
  }
  v9 = -1073741823;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0xBu,
      (LPGUID)&WPP_ad107ce1d5553708f9afef3ea157b65d_Traceguids,
      MiniportAdapterHandle,
      v34);
  }
  *(_QWORD *)(v4 + 120) = 0LL;
LABEL_43:
  _InterlockedDecrement((volatile signed __int32 *)MiniportAdapterHandle + 476);
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, &NewIrql);
  for ( j = (__int64 *)((char *)MiniportAdapterHandle + 784); ; j = (__int64 *)(v42 + 160) )
  {
    v42 = *j;
    if ( !*j )
    {
      break;
    }
    if ( v42 == v4 )
    {
      *j = *(_QWORD *)(v4 + 160);
      break;
    }
  }
  v43 = NewIrql;
  *((_QWORD *)MiniportAdapterHandle + 65) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)MiniportAdapterHandle + 12, v43);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( (byte_140123041 & 1) != 0 )
  {
    McTemplateK0jqxddq_EtwWriteTransfer(
      v44,
      &RegisterInterruptFailed,
      (const GUID *)((char *)MiniportAdapterHandle + 4008),
      (__int64)MiniportAdapterHandle + 4008,
      *((_DWORD *)MiniportAdapterHandle + 1014),
      *((_QWORD *)MiniportAdapterHandle + 503),
      v9,
      3,
      0);
  }
LABEL_50:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v46) = v9;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xCu,
      (LPGUID)&WPP_ad107ce1d5553708f9afef3ea157b65d_Traceguids,
      MiniportAdapterHandle,
      v46);
  }
  return v9;
}
