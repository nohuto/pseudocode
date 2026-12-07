/*
 * XREFs of ?ndisDeviceControlHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callers:
 *     ?ndisDeviceControlIrpHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 *     NdisWdfDeviceControlIrpHandler
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisConvertNdisStatusToNtStatusForIoctl@@YAJJHE@Z
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisFreeRefCountStacksInBlock@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisGetAdapterHardwareInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAH@Z
 *     ?ndisGetAdapterRssInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@EPEAH@Z
 *     ?ndisGetHardwareInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAH@Z
 *     ?ndisGetPowerInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAH@Z
 *     ?ndisGetRdmaCapabilities@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisIovIoctlDetach@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisMiniportFatalError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMiniportOidIoctl@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@KKKPEAEPEAU_MDL@@AEAK@Z
 *     ?ndisPcwGetMiniportDataBlock@@YAPEAU_NDIS_PCW_DATA_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     _guard_dispatch_icall
 *     memcmp
 *     memmove
 *     memset
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisDeviceControlHandler(
        struct _DEVICE_OBJECT *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _IRP *a3)
{
  struct _IRP *v3; // r14
  struct _NDIS_MINIPORT_BLOCK *v4; // r12
  signed __int32 v6; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _FILE_OBJECT *FileObject; // rax
  _NDIS_MINIPORT_BLOCK *v9; // r13
  __int128 *FsContext; // rbx
  unsigned int v11; // r15d
  KIRQL v12; // al
  struct _NDIS_M_DRIVER_BLOCK *v13; // rsi
  KIRQL v14; // r14
  KSPIN_LOCK *p_SpinLock; // rdi
  KIRQL v16; // bl
  unsigned __int16 ReferenceCount; // cx
  KIRQL v18; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v20; // r14
  struct _NDIS_MINIPORT_BLOCK *v21; // rdi
  _NDIS_BIND_PATHS *BindPaths; // rdx
  KIRQL v23; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rbx
  __int64 v25; // rax
  unsigned int LowPart; // r8d
  unsigned int v27; // ebx
  _NDIS_BIND_PATHS *v28; // rcx
  unsigned int *p_Number; // rax
  char v30; // r8
  unsigned int HardwareInfo; // eax
  int RdmaCapabilities; // ecx
  KIRQL v33; // r15
  ULONG_PTR NsiRefCountTracker; // r8
  unsigned int v35; // eax
  unsigned int v36; // r8d
  unsigned int v37; // r8d
  _IO_STACK_LOCATION *v38; // rdx
  __int64 v39; // r9
  unsigned __int8 j; // cl
  _BYTE *v41; // rdx
  char v42; // al
  _KEVENT *NsiRequestsCompletedEvent; // rcx
  KIRQL v45; // al
  ULONG_PTR RefCountTracker; // r8
  KIRQL v47; // r14
  __int64 v48; // r9
  unsigned __int8 m; // cl
  _BYTE *v50; // rdx
  char v51; // al
  int v52; // esi
  _KEVENT *RemoveReadyEvent; // rcx
  _IO_STACK_LOCATION *v55; // rcx
  __int64 (__fastcall *v56)(struct _DEVICE_OBJECT *, struct _IRP *); // rax
  KSPIN_LOCK *p_Lock; // rdi
  struct _NDIS_LOG *Log; // rbx
  _IO_STACK_LOCATION *v59; // rdx
  _IO_STACK_LOCATION *v60; // rdx
  _IO_STATUS_BLOCK *p_IoStatus; // rbx
  _IO_STACK_LOCATION *v62; // rbx
  _IO_STACK_LOCATION *v63; // rax
  unsigned int v64; // edx
  ULONG_PTR v65; // rsi
  int v66; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *i; // r14
  ULONG_PTR v68; // rsi
  unsigned int v69; // edx
  int v70; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *k; // r15
  KSPIN_LOCK *v72; // rsi
  ULONG ByteCount; // r14d
  _MDL *MdlAddress; // rcx
  char *MappedSystemVa; // r15
  unsigned int v76; // eax
  _NDIS_SRIOV_CAPABILITIES *v77; // rax
  __int64 v78; // rcx
  ULONG v79; // eax
  __int64 v80; // rdx
  char *v81; // rcx
  char *v82; // rdx
  size_t v83; // r8
  __int64 v84; // rcx
  __int64 v85; // r9
  int v86; // ecx
  ULONG v87; // ecx
  unsigned int v88; // eax
  _IRP *MasterIrp; // rbx
  int v90; // ecx
  int v91; // ecx
  int v92; // ecx
  struct _NDIS_PCW_DATA_BLOCK *MiniportDataBlock; // rdi
  unsigned int v94; // ebx
  __int64 v95; // rsi
  unsigned __int64 Length; // rcx
  _IRP::<unnamed_type_AssociatedIrp> v97; // rdi
  unsigned int v98; // esi
  unsigned int v99; // edx
  unsigned int v100; // r8d
  struct _NDIS_PCW_DATA_BLOCK *v101; // rax
  struct _NDIS_PCW_DATA_BLOCK *v102; // r9
  unsigned int v103; // r8d
  __int64 v104; // r10
  __int64 v105; // rdx
  _IO_STATUS_BLOCK *v106; // rax
  _IO_STATUS_BLOCK *v107; // rcx
  _IO_STATUS_BLOCK v108; // xmm0
  _IRP::<unnamed_type_AssociatedIrp> v109; // rdi
  struct _NDIS_PD_BLOCK *PDBlock; // rdx
  unsigned int v111; // esi
  KIRQL v112; // dl
  KIRQL v113; // dl
  _NDIS_SRIOV_CAPABILITIES *SriovCurrentCapabilities; // rax
  _NDIS_SRIOV_CAPABILITIES *v115; // rax
  int v116; // ebx
  _IRP::<unnamed_type_AssociatedIrp> v117; // rcx
  struct _MDL *v118; // [rsp+30h] [rbp-D0h]
  KIRQL Irql[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct _NDIS_MINIPORT_BLOCK *v120; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v121; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STACK_LOCATION *v122; // [rsp+58h] [rbp-A8h]
  struct _NDIS_MINIPORT_BLOCK *v123; // [rsp+60h] [rbp-A0h]
  __int128 *v124; // [rsp+68h] [rbp-98h]
  __int128 v125; // [rsp+70h] [rbp-90h] BYREF
  __int128 v126; // [rsp+80h] [rbp-80h]
  __int128 v127; // [rsp+90h] [rbp-70h]
  __int128 v128; // [rsp+A0h] [rbp-60h]
  __int128 v129; // [rsp+B0h] [rbp-50h]
  __int128 v130; // [rsp+C0h] [rbp-40h]
  _KTIMER Timer; // [rsp+D0h] [rbp-30h] BYREF
  char v133; // [rsp+168h] [rbp+68h]

  v123 = a2;
  v133 = 1;
  v121 = 0;
  v3 = a3;
  v125 = 0LL;
  v4 = a2;
  v126 = 0LL;
  v127 = 0LL;
  v128 = 0LL;
  v129 = 0LL;
  v130 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x15u,
      (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
      a2,
      a3);
  }
  v6 = _InterlockedIncrement((volatile signed __int32 *)&ndisPkgs);
  if ( !ImageSectionHandle )
  {
    if ( v6 == 1 )
    {
      ImageSectionHandle = MmLockPagableDataSection(AddressWithinSection);
      MmUnlockPagableImageSection(ImageSectionHandle);
    }
    else
    {
      do
      {
        memset(&Timer, 0, sizeof(Timer));
        KeInitializeTimerEx(&Timer, SynchronizationTimer);
        KeSetTimer(&Timer, (LARGE_INTEGER)-500LL, 0LL);
        KeWaitForSingleObject(&Timer, Executive, 0, 0, 0LL);
      }
      while ( !ImageSectionHandle );
    }
  }
  MmLockPagableSectionByHandle(ImageSectionHandle);
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  v3->IoStatus.Status = 259;
  v3->IoStatus.Information = 0LL;
  v122 = CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  if ( !FileObject )
  {
    v27 = -1073741823;
    MmUnlockPagableImageSection(ImageSectionHandle);
    _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
LABEL_106:
    v3->IoStatus.Status = v27;
    IofCompleteRequest(v3, 2);
    goto LABEL_102;
  }
  if ( v4->Header.Type != 17 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x1Du,
        (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
        a1,
        v3);
    }
    v55 = v3->Tail.Overlay.CurrentStackLocation;
    if ( v4->Header.Type == 17 )
    {
      v27 = 0;
      if ( v55->MajorFunction != 18 )
      {
        v27 = -1073741637;
      }
    }
    else
    {
      if ( v4->Header.Type == 9 )
      {
        v56 = (__int64 (__fastcall *)(struct _DEVICE_OBJECT *, struct _IRP *))*((_QWORD *)&v4->Reserved28
                                                                              + v55->MajorFunction);
        if ( v56 )
        {
          v27 = v56(a1, v3);
LABEL_144:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qq(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0xBu,
              0x1Eu,
              (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
              a1,
              v3);
          }
          MmUnlockPagableImageSection(ImageSectionHandle);
          _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
          goto LABEL_102;
        }
      }
      v27 = -1073741637;
    }
    v3->IoStatus.Status = v27;
    IofCompleteRequest(v3, 2);
    goto LABEL_144;
  }
  v9 = 0LL;
  FsContext = (__int128 *)FileObject->FsContext;
  v11 = 1;
  v124 = FsContext;
  v120 = 0LL;
  if ( v4->BindPaths )
  {
    v12 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    v13 = ndisMiniDriverList;
    v14 = v12;
    if ( ndisMiniDriverList )
    {
      while ( 1 )
      {
        p_SpinLock = &v13->Ref.SpinLock;
        v16 = KeAcquireSpinLockRaiseToDpc(&v13->Ref.SpinLock);
        if ( !v13->Ref.Closing )
        {
          ReferenceCount = v13->Ref.ReferenceCount;
          if ( ReferenceCount < 0xFFEBu )
          {
            v13->Ref.ReferenceCount = ReferenceCount + 1;
            NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v13->Ref.RefCountTracker, 8u);
            KeReleaseSpinLock(&v13->Ref.SpinLock, v16);
            KeReleaseSpinLock(&ndisMiniDriverListLock, v14);
            v18 = KeAcquireSpinLockRaiseToDpc(&v13->Ref.SpinLock);
            MiniportQueue = v13->MiniportQueue;
            v20 = v18;
            if ( MiniportQueue )
            {
              v21 = v120;
              do
              {
                BindPaths = MiniportQueue->BindPaths;
                if ( BindPaths )
                {
                  if ( BindPaths->Number >= v11 )
                  {
                    v28 = v4->BindPaths;
                    if ( v28->Paths[0].Length == BindPaths->Paths[0].Length
                      && !memcmp(v28->Paths[0].Buffer, BindPaths->Paths[0].Buffer, v28->Paths[0].Length) )
                    {
                      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(MiniportQueue);
                      if ( (MiniportQueue->Flags & 0x80200020) == 0
                        && (MiniportQueue->PnPFlags & 0x1084110) == 0
                        && MiniportQueue->PnPDeviceState == NdisPnPDeviceStarted
                        && MiniportQueue->CurrentDevicePowerState == PowerDeviceD0
                        && (unsigned __int8)ndisReferenceMiniport(MiniportQueue, 0x57u) )
                      {
                        v21 = v9;
                        NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->NsiRefCountTracker, 0);
                        p_Number = &MiniportQueue->BindPaths->Number;
                        v9 = MiniportQueue;
                        ++MiniportQueue->NsiOpenReferences;
                        v11 = *p_Number;
                      }
                      MiniportQueue->MiniportThread = 0LL;
                      KeReleaseSpinLockFromDpcLevel(&MiniportQueue->Lock);
                      if ( v21 )
                      {
                        ndisDereferenceMiniportForNsi(v21, 0, 0x57u);
                        v21 = 0LL;
                      }
                    }
                  }
                }
                MiniportQueue = MiniportQueue->NextMiniport;
              }
              while ( MiniportQueue );
              v120 = v21;
              p_SpinLock = &v13->Ref.SpinLock;
            }
            KeReleaseSpinLock(p_SpinLock, v20);
            v23 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
            NextDriver = v13->NextDriver;
            v14 = v23;
            ndisDereferenceDriver(v13, 1, 8u);
            goto LABEL_17;
          }
          ndisRefCountReferenceCountOverflow = 1;
        }
        KeReleaseSpinLock(&v13->Ref.SpinLock, v16);
        NextDriver = v13->NextDriver;
LABEL_17:
        v13 = NextDriver;
        if ( !NextDriver )
        {
          FsContext = v124;
          break;
        }
      }
    }
    KeReleaseSpinLock(&ndisMiniDriverListLock, v14);
    CurrentStackLocation = v122;
    v3 = a3;
    if ( v9 )
    {
      *((_QWORD *)&v125 + 1) = v9;
      v4 = v9;
      *(_QWORD *)&v126 = v9->OidList;
      BYTE8(v126) = *((_BYTE *)FsContext + 24);
      v25 = *(_QWORD *)FsContext;
      FsContext = &v125;
      *(_QWORD *)&v125 = v25;
      v123 = v9;
    }
  }
  if ( (v4->PnPFlags & 0x4010) != 0 )
  {
    v27 = -1073741436;
    goto LABEL_48;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart != 2252876 )
  {
    if ( LowPart <= 0x226044 )
    {
      if ( LowPart != 2252868 )
      {
        switch ( LowPart )
        {
          case 0x170002u:
          case 0x170006u:
          case 0x17000Eu:
          case 0x170028u:
          case 0x17002Cu:
          case 0x170030u:
          case 0x17003Eu:
          case 0x17009Cu:
            v35 = ndisMiniportOidIoctl(
                    v4,
                    (struct _NDIS_USER_OPEN_CONTEXT *)FsContext,
                    LowPart,
                    CurrentStackLocation->Parameters.Create.Options,
                    CurrentStackLocation->Parameters.Read.Length,
                    (unsigned __int8 *)v3->AssociatedIrp.MasterIrp,
                    v3->MdlAddress,
                    &v121);
            v27 = v35;
            if ( !v35 || v35 == -2147483643 )
            {
              v3->IoStatus.Information = v121;
            }
            v133 = 1;
            goto LABEL_46;
          case 0x17001Eu:
            if ( !v3->MdlAddress )
            {
              v27 = -1073741811;
              goto LABEL_48;
            }
            Irql[0] = 0;
            IoAcquireCancelSpinLock(Irql);
            p_Lock = &v4->Lock;
            KeAcquireSpinLockAtDpcLevel(&v4->Lock);
            Log = v4->Log;
            v4->MiniportThread = KeGetCurrentThread();
            if ( !Log )
            {
              v4->MiniportThread = 0LL;
              KeReleaseSpinLockFromDpcLevel(&v4->Lock);
              IoReleaseCancelSpinLock(Irql[0]);
              v27 = -1073741823;
              goto LABEL_46;
            }
            v72 = (KSPIN_LOCK *)((char *)Log + 8);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Log + 1);
            ByteCount = *((_DWORD *)Log + 7);
            if ( ByteCount )
            {
              MdlAddress = a3->MdlAddress;
              if ( MdlAddress->ByteCount <= ByteCount )
              {
                ByteCount = MdlAddress->ByteCount;
              }
              if ( (MdlAddress->MdlFlags & 5) != 0 )
              {
                MappedSystemVa = (char *)MdlAddress->MappedSystemVa;
              }
              else
              {
                MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000000u);
              }
              if ( MappedSystemVa )
              {
                v78 = *((unsigned int *)Log + 9);
                v79 = *((_DWORD *)Log + 6) - v78;
                v80 = v78 + 40;
                v81 = MappedSystemVa;
                v82 = (char *)Log + v80;
                if ( v79 < ByteCount )
                {
                  memmove(MappedSystemVa, v82, v79);
                  v84 = *((unsigned int *)Log + 6);
                  v82 = (char *)Log + 40;
                  v85 = *((unsigned int *)Log + 9);
                  v83 = (unsigned int)v85 + ByteCount - (_DWORD)v84;
                  v81 = &MappedSystemVa[v84 - v85];
                }
                else
                {
                  v83 = ByteCount;
                }
                memmove(v81, v82, v83);
                v86 = *((_DWORD *)Log + 9);
                *((_DWORD *)Log + 7) -= ByteCount;
                v87 = ByteCount + v86;
                v88 = *((_DWORD *)Log + 6);
                *((_DWORD *)Log + 9) = v87;
                if ( v87 >= v88 )
                {
                  *((_DWORD *)Log + 9) = v87 - v88;
                }
                v27 = 0;
                a3->IoStatus.Information = ByteCount;
                v4 = v123;
              }
              else
              {
                v27 = -1073741670;
              }
            }
            else if ( *((_QWORD *)Log + 2) )
            {
              v27 = -1073741823;
            }
            else
            {
              _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)ndisCancelLogIrp);
              *((_QWORD *)Log + 2) = a3;
              v27 = 259;
            }
            KeReleaseSpinLockFromDpcLevel(v72);
            v4->MiniportThread = 0LL;
            KeReleaseSpinLockFromDpcLevel(p_Lock);
            IoReleaseCancelSpinLock(Irql[0]);
            if ( v27 == 259 )
            {
              goto LABEL_46;
            }
            if ( v27 )
            {
              goto LABEL_43;
            }
            v27 = 0;
            goto LABEL_46;
          case 0x170068u:
            v59 = v3->Tail.Overlay.CurrentStackLocation;
            if ( !*((_BYTE *)v59->FileObject->FsContext + 24) )
            {
              goto LABEL_43;
            }
            if ( v59->Parameters.Create.Options < 0x14 )
            {
              goto LABEL_43;
            }
            MasterIrp = v3->AssociatedIrp.MasterIrp;
            v90 = (int)MasterIrp->MdlAddress;
            if ( (unsigned int)(v90 - 1) > 2 )
            {
              goto LABEL_43;
            }
            v91 = v90 - 1;
            if ( v91 )
            {
              v92 = v91 - 1;
              if ( v92 )
              {
                if ( v92 == 1 )
                {
                  MiniportDataBlock = ndisPcwGetMiniportDataBlock(v4);
                  if ( MiniportDataBlock )
                  {
                    v94 = 0;
                    if ( ndisMaxNumberOfProcessors )
                    {
                      v95 = *(unsigned int *)ndisPcwOffsetToPerCpuData;
                      do
                      {
                        memset((char *)MiniportDataBlock + ndisPcwPerCpuDataStride * v94++ + v95, 0, 0x130uLL);
                      }
                      while ( v94 < ndisMaxNumberOfProcessors );
                    }
                  }
                  v4->NumberOfIndirectionTableChanges = 0LL;
                }
              }
              else
              {
                v4->PcwDatapathEventMask = 0;
                v4->PcwDatapathCycleMask = 0;
              }
            }
            else if ( ndisPcwGetMiniportDataBlock(v4) )
            {
              v4->PcwDatapathEventMask = HIDWORD(MasterIrp->MdlAddress);
              v4->PcwDatapathCycleMask = MasterIrp->Flags;
            }
            v3->IoStatus.Information = 0LL;
            v27 = 0;
            goto LABEL_46;
          case 0x17006Cu:
            v60 = v3->Tail.Overlay.CurrentStackLocation;
            p_IoStatus = 0LL;
            if ( !*((_BYTE *)v60->FileObject->FsContext + 24) )
            {
              goto LABEL_43;
            }
            Length = v60->Parameters.Read.Length;
            v97.MasterIrp = (_IRP *)v3->AssociatedIrp;
            if ( (unsigned int)Length < 0x30 )
            {
              goto LABEL_43;
            }
            v98 = 48;
            *(_OWORD *)&v97.MasterIrp->Type = 0LL;
            *(_OWORD *)&v97.MasterIrp->Flags = 0LL;
            v97.MasterIrp->ThreadListEntry = 0LL;
            *(_DWORD *)&v97.MasterIrp->Type = 3146112;
            v97.MasterIrp->Reserved2 = ndisMaxNumberOfProcessors;
            v97.MasterIrp->AssociatedIrp.MasterIrp = (_IRP *)v4->NumberOfIndirectionTableChanges;
            HIDWORD(v97.MasterIrp->MdlAddress) = v4->PcwDatapathEventMask;
            v97.MasterIrp->Flags = v4->PcwDatapathCycleMask;
            v99 = ndisMaxNumberOfProcessors;
            v100 = 304 * ndisMaxNumberOfProcessors + 48;
            if ( (unsigned int)Length < v100 )
            {
              LODWORD(v97.MasterIrp->ThreadListEntry.Flink) = Length / 0x130;
              if ( !(unsigned int)(Length / 0x130) )
              {
                goto LABEL_217;
              }
              HIDWORD(v97.MasterIrp->ThreadListEntry.Flink) = 48;
              v98 = 304 * (Length / 0x130) + 48;
            }
            else
            {
              HIDWORD(v97.MasterIrp->ThreadListEntry.Flink) = 48;
              v98 = v100;
              LODWORD(v97.MasterIrp->ThreadListEntry.Flink) = v99;
            }
            LODWORD(v97.MasterIrp->ThreadListEntry.Blink) = 304;
            p_IoStatus = &v97.MasterIrp->IoStatus;
LABEL_217:
            LODWORD(v97.MasterIrp->MdlAddress) = v100;
            v101 = ndisPcwGetMiniportDataBlock(v4);
            v102 = v101;
            if ( p_IoStatus )
            {
              if ( v101 )
              {
                v103 = 0;
                if ( LODWORD(v97.MasterIrp->ThreadListEntry.Flink) )
                {
                  v104 = *(unsigned int *)ndisPcwOffsetToPerCpuData;
                  do
                  {
                    v105 = 2LL;
                    v106 = &p_IoStatus[19 * v103];
                    v107 = (_IO_STATUS_BLOCK *)((char *)v102 + ndisPcwPerCpuDataStride * v103 + v104);
                    do
                    {
                      v106 += 8;
                      v108 = *v107;
                      v107 += 8;
                      v106[-8] = v108;
                      v106[-7] = v107[-7];
                      v106[-6] = v107[-6];
                      v106[-5] = v107[-5];
                      v106[-4] = v107[-4];
                      v106[-3] = v107[-3];
                      v106[-2] = v107[-2];
                      v106[-1] = v107[-1];
                      --v105;
                    }
                    while ( v105 );
                    ++v103;
                    *v106 = *v107;
                    v106[1] = v107[1];
                    v106[2] = v107[2];
                  }
                  while ( v103 < LODWORD(v97.MasterIrp->ThreadListEntry.Flink) );
                }
              }
            }
            v27 = 0;
            v3->IoStatus.Information = v98;
            goto LABEL_46;
          case 0x170070u:
            LODWORD(v120) = 0;
            HardwareInfo = ndisGetHardwareInfo(v4, v3, (int *)&v120);
            goto LABEL_45;
          case 0x170078u:
            LODWORD(v120) = 0;
            HardwareInfo = ndisGetPowerInfo(v4, v3, (int *)&v120);
            goto LABEL_45;
          case 0x170090u:
            RdmaCapabilities = ndisGetRdmaCapabilities(v4, v3);
            if ( RdmaCapabilities )
            {
              goto LABEL_153;
            }
            v27 = 0;
            goto LABEL_46;
          case 0x170094u:
            LODWORD(v120) = 0;
            HardwareInfo = ndisGetAdapterHardwareInfo(v4, v3, (int *)&v120);
            goto LABEL_45;
          case 0x170098u:
            v30 = *((_BYTE *)FsContext + 24);
            LODWORD(v120) = 0;
            HardwareInfo = ndisGetAdapterRssInfo((char *)v4, v3, v30, (int *)&v120);
LABEL_45:
            RdmaCapabilities = (int)v120;
            v27 = HardwareInfo;
            if ( !(_DWORD)v120 )
            {
              goto LABEL_46;
            }
LABEL_153:
            if ( RdmaCapabilities == -1073676268 )
            {
              goto LABEL_159;
            }
            v27 = -1073741823;
            if ( RdmaCapabilities == -1073741637 )
            {
              v27 = -1073741637;
            }
            goto LABEL_46;
          case 0x1700A8u:
            if ( !*((_BYTE *)FsContext + 24) )
            {
              goto LABEL_43;
            }
            ndisMiniportFatalError(v4, 0x46u);
            v27 = 0;
            goto LABEL_46;
          case 0x1700B0u:
            v62 = v3->Tail.Overlay.CurrentStackLocation;
            Irql[0] = 0;
            if ( !*((_BYTE *)v62->FileObject->FsContext + 24)
              || v62->Parameters.Create.Options
              || v62->Parameters.Read.Length < 0x18 )
            {
              goto LABEL_43;
            }
            v109.MasterIrp = (_IRP *)v3->AssociatedIrp;
            *(_DWORD *)&v109.MasterIrp->Type = 1573248;
            NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v4, Irql);
            PDBlock = v4->PDBlock;
            if ( !PDBlock )
            {
              v4->MiniportThread = 0LL;
LABEL_234:
              KeReleaseSpinLock(&v4->Lock, Irql[0]);
              v27 = -1073741823;
              goto LABEL_46;
            }
            v111 = *((_DWORD *)PDBlock + 8) + 24;
            if ( v111 < 0x18 )
            {
              v4->MiniportThread = 0LL;
              goto LABEL_234;
            }
            *(_DWORD *)&v109.MasterIrp->AllocationProcessorNumber = v111;
            if ( v62->Parameters.Read.Length >= v111 )
            {
              v109.MasterIrp->Reserved2 = *((_DWORD *)PDBlock + 2);
              LOBYTE(v109.MasterIrp->Flags) = *((_BYTE *)PDBlock + 20);
              LODWORD(v109.MasterIrp->MdlAddress) = 24;
              HIDWORD(v109.MasterIrp->MdlAddress) = *((_DWORD *)PDBlock + 8);
              memmove(&v109.MasterIrp->AssociatedIrp, *((const void **)PDBlock + 3), *((unsigned int *)PDBlock + 8));
              v113 = Irql[0];
              v3->IoStatus.Information = v111;
              v4->MiniportThread = 0LL;
              KeReleaseSpinLock(&v4->Lock, v113);
              v27 = 0;
            }
            else
            {
              v112 = Irql[0];
              v3->IoStatus.Information = 24LL;
              v4->MiniportThread = 0LL;
              KeReleaseSpinLock(&v4->Lock, v112);
LABEL_159:
              v27 = -2147483643;
            }
            break;
          default:
            goto LABEL_130;
        }
        goto LABEL_46;
      }
      v63 = v3->Tail.Overlay.CurrentStackLocation;
      Irql[0] = 0;
      if ( !*((_BYTE *)v63->FileObject->FsContext + 24) )
      {
        v27 = -1073741823;
        goto LABEL_46;
      }
      if ( ndisSystemSupportsSriov )
      {
        SriovCurrentCapabilities = v4->SriovCurrentCapabilities;
        if ( SriovCurrentCapabilities )
        {
          if ( (SriovCurrentCapabilities->SriovCapabilities & 3) == 3 )
          {
            IoAcquireCancelSpinLock(Irql);
            _InterlockedExchange64((volatile __int64 *)&v3->CancelRoutine, (__int64)ndisIovCancelIoctlNotification);
            IoReleaseCancelSpinLock(Irql[0]);
            v133 = 0;
            v27 = 259;
            goto LABEL_239;
          }
        }
      }
      goto LABEL_247;
    }
    v36 = LowPart - 2252872;
    if ( !v36 || (v37 = v36 - 8) == 0 )
    {
      v76 = ndisIovIoctlDetach(v4, v3);
      if ( v76 != 259 )
      {
        v27 = ndisConvertNdisStatusToNtStatusForIoctl(v76, v76, 0);
        goto LABEL_46;
      }
      goto LABEL_166;
    }
    if ( v37 != 4 )
    {
LABEL_130:
      v27 = -1073741822;
      goto LABEL_48;
    }
    v38 = v3->Tail.Overlay.CurrentStackLocation;
    Irql[0] = 0;
    if ( *((_BYTE *)v38->FileObject->FsContext + 24) && v38->Parameters.Read.Length >= 0x10 )
    {
      if ( !ndisSystemSupportsSriov )
      {
        goto LABEL_247;
      }
      v115 = v4->SriovCurrentCapabilities;
      if ( !v115 || (v115->SriovCapabilities & 3) != 3 )
      {
        goto LABEL_247;
      }
      IoAcquireCancelSpinLock(Irql);
      if ( v4->InvalidateBlockMask )
      {
        v116 = 0;
        v117.MasterIrp = (_IRP *)v3->AssociatedIrp;
        v117.MasterIrp->Type = v4->InvalidateVfId;
        v117.MasterIrp->MdlAddress = (_MDL *)v4->InvalidateBlockMask;
        v3->IoStatus.Information = 16LL;
        v4->InvalidateBlockMask = 0LL;
      }
      else
      {
        v4->InvalidateBlockIoctlPf = v3;
        v116 = 259;
        v3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        _InterlockedExchange64((volatile __int64 *)&v3->CancelRoutine, (__int64)ndisIovCancelIoctlInvalidate);
      }
      IoReleaseCancelSpinLock(Irql[0]);
      if ( v116 != 259 )
      {
        v27 = 0;
        goto LABEL_46;
      }
LABEL_166:
      v133 = 0;
      v27 = 259;
      goto LABEL_46;
    }
LABEL_43:
    v27 = -1073741823;
    goto LABEL_46;
  }
  if ( !*((_BYTE *)v3->Tail.Overlay.CurrentStackLocation->FileObject->FsContext + 24) )
  {
    goto LABEL_43;
  }
  if ( ndisSystemSupportsSriov )
  {
    v77 = v4->SriovCurrentCapabilities;
    if ( v77 )
    {
      if ( (v77->SriovCapabilities & 3) == 3 )
      {
        v27 = 0;
LABEL_239:
        v3->IoStatus.Information = 0LL;
        goto LABEL_46;
      }
    }
  }
LABEL_247:
  v27 = -1073741637;
LABEL_46:
  if ( (v27 & 0xC0230000) == 0xC0230000 )
  {
    v27 = (unsigned __int16)v27 | 0xC0010000;
  }
LABEL_48:
  if ( v9 )
  {
    v33 = KeAcquireSpinLockRaiseToDpc(&v9->Lock);
    NsiRefCountTracker = (ULONG_PTR)v9->NsiRefCountTracker;
    v9->MiniportThread = KeGetCurrentThread();
    if ( NsiRefCountTracker != 2 && NsiRefCountTracker != 3 )
    {
      if ( NsiRefCountTracker < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, NsiRefCountTracker, 0LL);
      }
      if ( !*(_BYTE *)(NsiRefCountTracker + 2) )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, NsiRefCountTracker, 0LL);
      }
      if ( *(_BYTE *)(NsiRefCountTracker + 1) )
      {
        if ( *(_BYTE *)(NsiRefCountTracker + 1) == 1 )
        {
          v64 = *(_DWORD *)(NsiRefCountTracker + 64);
          v65 = NsiRefCountTracker + 8;
          v66 = (unsigned __int16)v64 >> 1;
          if ( v64 >> 17 < 0x3FFE && v66 == (v64 >> 17) + 1 )
          {
            for ( i = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v65;
                  *(_QWORD *)v65;
                  i = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v65 )
            {
              *(_QWORD *)v65 = i->Next;
              ndisFreeRefCountStacksInBlock(i);
              ExFreePoolWithTag(i, 0);
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v65);
            *(_DWORD *)(v65 + 56) &= 0x10001u;
          }
          else
          {
            if ( v66 == 0 && (v64 & 1) == 0 )
            {
              ndisReportRefcountImbalance(NsiRefCountTracker, 0);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(NsiRefCountTracker + 8), 0);
          }
        }
      }
      else
      {
        v39 = *(_QWORD *)(NsiRefCountTracker + 8);
        if ( v39 )
        {
          for ( j = 0; j < *(_BYTE *)(NsiRefCountTracker + 3); ++j )
          {
            v41 = (_BYTE *)(v39 + 2LL * j);
            if ( !*v41 )
            {
              v42 = v41[1];
              if ( v42 )
              {
                v41[1] = v42 - 1;
                goto LABEL_76;
              }
            }
          }
        }
        if ( !_bittestandreset((signed __int32 *)(NsiRefCountTracker + 16), 0) )
        {
          ndisReportRefcountImbalance(NsiRefCountTracker, 0);
        }
      }
    }
LABEL_76:
    if ( v9->NsiOpenReferences-- == 1 )
    {
      NsiRequestsCompletedEvent = v9->NsiRequestsCompletedEvent;
      if ( NsiRequestsCompletedEvent )
      {
        KeSetEvent(NsiRequestsCompletedEvent, 0, 0);
      }
    }
    v9->MiniportThread = 0LL;
    KeReleaseSpinLock(&v9->Lock, v33);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x19u,
        (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
        v9);
    }
    v45 = KeAcquireSpinLockRaiseToDpc(&v9->Ref.SpinLock);
    RefCountTracker = (ULONG_PTR)v9->RefCountTracker;
    v47 = v45;
    if ( RefCountTracker && RefCountTracker - 2 > 1 )
    {
      if ( RefCountTracker == 1 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
      }
      if ( *(_BYTE *)(RefCountTracker + 2) <= 0x57u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, RefCountTracker, 0x57uLL);
      }
      if ( *(_BYTE *)(RefCountTracker + 1) )
      {
        if ( *(_BYTE *)(RefCountTracker + 1) == 1 )
        {
          v68 = RefCountTracker + 5576;
          v69 = *(_DWORD *)(RefCountTracker + 5632);
          v70 = (unsigned __int16)v69 >> 1;
          if ( v69 >> 17 < 0x3FFE && v70 == (v69 >> 17) + 1 )
          {
            for ( k = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v68;
                  *(_QWORD *)v68;
                  k = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v68 )
            {
              *(_QWORD *)v68 = k->Next;
              ndisFreeRefCountStacksInBlock(k);
              ExFreePoolWithTag(k, 0);
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v68);
            *(_DWORD *)(v68 + 56) &= 0x10001u;
          }
          else
          {
            if ( v70 == 0 && (v69 & 1) == 0 )
            {
              ndisReportRefcountImbalance((ULONG_PTR)v9->RefCountTracker, 0x57u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(RefCountTracker + 5576), 0);
          }
        }
      }
      else
      {
        v48 = *(_QWORD *)(RefCountTracker + 8);
        if ( v48 )
        {
          for ( m = 0; m < *(_BYTE *)(RefCountTracker + 3); ++m )
          {
            v50 = (_BYTE *)(v48 + 2LL * m);
            if ( *v50 == 87 )
            {
              v51 = v50[1];
              if ( v51 )
              {
                v50[1] = v51 - 1;
                goto LABEL_96;
              }
            }
          }
        }
        if ( !_bittestandreset((signed __int32 *)(RefCountTracker + 24), 0x17u) )
        {
          ndisReportRefcountImbalance(RefCountTracker, 0x57u);
        }
      }
    }
LABEL_96:
    v52 = v9->Ref.ReferenceCount - 1;
    v9->Ref.ReferenceCount = v52;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v118) = v52;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xEu,
        (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
        v9,
        v118);
    }
    KeReleaseSpinLock(&v9->Ref.SpinLock, v47);
    if ( !v52 )
    {
      RemoveReadyEvent = v9->RemoveReadyEvent;
      if ( RemoveReadyEvent )
      {
        KeSetEvent(RemoveReadyEvent, 0, 0);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x1Au,
        (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
        v9);
    }
  }
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  v3 = a3;
  if ( v133 && v27 != 259 )
  {
    goto LABEL_106;
  }
LABEL_102:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x16u,
      (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
      v4,
      v3);
  }
  return v27;
}
