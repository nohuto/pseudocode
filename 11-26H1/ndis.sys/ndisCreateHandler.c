/*
 * XREFs of ?ndisCreateHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callers:
 *     ?ndisCreateIrpHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 *     NdisWdfCreateIrpHandler
 * Callees:
 *     ?ndisCheckAccess@@YAEPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAX@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDummyHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_OBJECT_HEADER@@PEAU_IRP@@@Z
 *     ?ndisMIsCompartmentAccessibleByClient@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisCreateHandler(struct _DEVICE_OBJECT *a1, struct _NDIS_MINIPORT_BLOCK *a2, struct _IRP *a3)
{
  unsigned __int8 v3; // r13
  KSPIN_LOCK *v4; // r14
  unsigned __int8 v5; // r15
  unsigned __int8 v6; // r12
  struct _DEVICE_OBJECT *v9; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int v12; // esi
  KIRQL v13; // dl
  unsigned int NumUserOpens; // eax
  KIRQL CurrentIrql; // al
  KIRQL v16; // al
  unsigned __int64 *p_Lock; // rcx
  KSPIN_LOCK *Pool2; // rax
  KSPIN_LOCK *v19; // rcx
  bool v20; // al
  _FILE_OBJECT *FileObject; // rax
  _OID_LIST *OidList; // rax
  void *BusInterface; // rcx
  KIRQL v24; // al
  bool v25; // zf
  _LIST_ENTRY *Blink; // r8
  _LIST_ENTRY *v27; // rcx
  KIRQL v28; // al
  KIRQL v29; // al
  KIRQL v30; // al
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp-40h] BYREF
  char v33; // [rsp+A0h] [rbp+18h]
  char v34; // [rsp+A8h] [rbp+20h]

  v3 = 0;
  v4 = 0LL;
  v5 = 0;
  v33 = 0;
  v6 = 0;
  v9 = a1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xFu,
      (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
      a1,
      a3);
  }
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  if ( !CurrentStackLocation->FileObject )
  {
    a3->IoStatus.Status = -1073741823;
    IofCompleteRequest(a3, 2);
    return 3221225473LL;
  }
  if ( a2->Header.Type != 17 )
  {
    return ndisDummyHandler(v9, &a2->Header, a3);
  }
  v34 = ndisCheckAccess(a3, a3->Tail.Overlay.CurrentStackLocation, a2->SecurityDescriptor);
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( ndisMIsCompartmentAccessibleByClient(a2) )
  {
    v13 = KeAcquireSpinLockRaiseToDpc(&a2->Ref.SpinLock);
    if ( v34 )
    {
      if ( a2->NumAdminOpens < 0x1000000 )
      {
        ++a2->NumAdminOpens;
        v5 = 1;
        goto LABEL_15;
      }
    }
    else
    {
      NumUserOpens = a2->NumUserOpens;
      if ( NumUserOpens < 0x1000000 )
      {
        v6 = 1;
        a2->NumUserOpens = NumUserOpens + 1;
LABEL_15:
        KeReleaseSpinLock(&a2->Ref.SpinLock, v13);
        if ( (a2->PnPFlags & 0x20100) != 0 )
        {
          v12 = -1073741823;
        }
        else
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql >= 2u )
          {
            KeBugCheckEx(0x7Cu, 0x14uLL, CurrentIrql, 0LL, 0LL);
          }
          Timeout.QuadPart = -500000LL;
          KeWaitForSingleObject(&a2->OpenReadyEvent, Executive, 0, 0, &Timeout);
          v3 = ndisReferenceMiniport(a2, 0x56u);
          if ( v3 )
          {
            v16 = KeAcquireSpinLockRaiseToDpc(&a2->Lock);
            a2->MiniportThread = 0LL;
            p_Lock = &a2->Lock;
            if ( a2->PnPDeviceState != NdisPnPDeviceQueryStopped )
            {
              ++a2->UserModeOpenReferences;
              KeReleaseSpinLock(p_Lock, v16);
              Pool2 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'coDN');
              v4 = Pool2;
              if ( Pool2 )
              {
                v19 = Pool2 + 4;
                *Pool2 = (KSPIN_LOCK)a1;
                *((_BYTE *)Pool2 + 24) = v34;
                v20 = (a2->Flags & 0x80) != 0;
                v4[1] = (KSPIN_LOCK)a2;
                *((_BYTE *)v4 + 25) = v20;
                v4[2] = 0LL;
                KeInitializeSpinLock(v19);
                ExInitializeRundownProtection((PEX_RUNDOWN_REF)v4 + 11);
                KeInitializeEvent((PRKEVENT)v4 + 2, NotificationEvent, 0);
                FileObject = CurrentStackLocation->FileObject;
                v12 = 0;
                FileObject->FsContext = v4;
                OidList = a2->OidList;
                if ( OidList )
                {
                  v4[2] = (KSPIN_LOCK)OidList;
                }
                else if ( a3->RequestorMode == 1 )
                {
                  v12 = -1073741823;
                }
              }
              else
              {
                v12 = -1073741670;
              }
              MmUnlockPagableImageSection(ImageSectionHandle);
              _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
              v33 = 1;
              if ( v12 < 0 )
              {
                goto LABEL_42;
              }
              if ( (a2->PnPFlags & 0x2000) != 0 )
              {
                BusInterface = a2->BusInterface;
                if ( !BusInterface )
                {
                  v12 = -1073741823;
                  v33 = 1;
                  goto LABEL_42;
                }
                (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))BusInterface + 4))(
                  *((_QWORD *)BusInterface + 1),
                  v3,
                  v6,
                  v5);
              }
              if ( (a2->Flags & 0x80u) == 0 )
              {
                goto LABEL_52;
              }
              v24 = KeAcquireSpinLockRaiseToDpc(&a2->Lock);
              v25 = a2->PnPDeviceState == NdisPnPDeviceStarted;
              a2->MiniportThread = KeGetCurrentThread();
              if ( v25 )
              {
                Blink = a2->OpenFileHandles.Blink;
                v27 = (_LIST_ENTRY *)(v4 + 9);
                if ( Blink->Flink != &a2->OpenFileHandles )
                {
                  __fastfail(3u);
                }
                v27->Flink = &a2->OpenFileHandles;
                v4[10] = (KSPIN_LOCK)Blink;
                Blink->Flink = v27;
                a2->OpenFileHandles.Blink = v27;
              }
              else
              {
                v12 = -1073676282;
              }
              a2->MiniportThread = 0LL;
              KeReleaseSpinLock(&a2->Lock, v24);
              v33 = 1;
              if ( v12 >= 0 )
              {
                goto LABEL_52;
              }
              goto LABEL_42;
            }
            v12 = -1073676282;
            KeReleaseSpinLock(p_Lock, v16);
          }
          else
          {
            v12 = -1073676282;
          }
        }
        MmUnlockPagableImageSection(ImageSectionHandle);
        _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
LABEL_42:
        if ( v5 )
        {
          v28 = KeAcquireSpinLockRaiseToDpc(&a2->Ref.SpinLock);
          --a2->NumAdminOpens;
          KeReleaseSpinLock(&a2->Ref.SpinLock, v28);
        }
        if ( v6 )
        {
          v29 = KeAcquireSpinLockRaiseToDpc(&a2->Ref.SpinLock);
          --a2->NumUserOpens;
          KeReleaseSpinLock(&a2->Ref.SpinLock, v29);
        }
        if ( v33 )
        {
          ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
          v30 = KeAcquireSpinLockRaiseToDpc(&a2->Lock);
          --a2->UserModeOpenReferences;
          a2->MiniportThread = 0LL;
          KeReleaseSpinLock(&a2->Lock, v30);
          MmUnlockPagableImageSection(ImageSectionHandle);
          _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
        }
        if ( v3 )
        {
          ndisDereferenceMiniport(a2, 0x56u);
        }
        if ( v4 )
        {
          ExFreePoolWithTag(v4, 0);
        }
        goto LABEL_52;
      }
    }
    v12 = -1073741670;
    KeReleaseSpinLock(&a2->Ref.SpinLock, v13);
    MmUnlockPagableImageSection(ImageSectionHandle);
    _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
LABEL_52:
    v9 = a1;
    goto LABEL_53;
  }
  v12 = -1073741772;
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
LABEL_53:
  a3->IoStatus.Status = v12;
  IofCompleteRequest(a3, 2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x10u,
      (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
      v9,
      a3,
      v12);
  }
  return (unsigned int)v12;
}
