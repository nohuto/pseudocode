/*
 * XREFs of ndisDispatchRequest
 * Callers:
 *     ndisDriverDispatch
 * Callees:
 *     ??$?0$00X@?$unique_ptr@_WU?$KFreePool@_W@@@wistd@@QEAA@$$T@Z
 *     ??$?0$00X@?$unique_ptr@VInterfaceProfileKnobCollection@@U?$KFreePool@VInterfaceProfileKnobCollection@@@@@wistd@@QEAA@PEAVInterfaceProfileKnobCollection@@@Z
 *     ?EnqueueEvent@StateMachineEngineImpl@StateMachineEngine@SmFx@@QEAAXG@Z
 *     ?ndisCheckAccess@@YAEPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAX@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 *     ?ndisIfDereferenceCompartmentForUser@@YAJPEAX@Z
 *     ?ndisNicActiveHandleCleanup@@YAXPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@@Z
 *     ?ndisReferenceMiniportByHandle@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ndisDriverSystemDispatch
 */

__int64 __fastcall ndisDispatchRequest(__int64 a1, struct _IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  enum _NDIS_MP_REFTAG v8; // r9
  unsigned __int8 MajorFunction; // al
  unsigned int v10; // eax
  void *FsContext; // rbx
  _DWORD *v12; // rcx
  struct _NDIS_MINIPORT_BLOCK *v13; // rbx
  _FILE_OBJECT *FileObject; // rax
  void *v15; // rcx
  _OWORD *Pool2; // rax
  _BYTE *v17; // rbx
  _BYTE *v19; // [rsp+38h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  a2->IoStatus.Status = 259;
  a2->IoStatus.Information = 0LL;
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    v10 = ndisHandlePnPRequest(a2, v6, v7, v8);
  }
  else
  {
    switch ( MajorFunction )
    {
      case 0u:
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'coDN');
        if ( Pool2 )
        {
          *Pool2 = 0LL;
          Pool2[1] = 0LL;
          Pool2[2] = 0LL;
          Pool2[3] = 0LL;
          wistd::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>(
            &v19,
            (__int64)Pool2);
        }
        else
        {
          wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>::unique_ptr<wchar_t,KFreePool<wchar_t>>(&v19);
        }
        v17 = v19;
        if ( v19 )
        {
          *v17 = ndisCheckAccess(a2, CurrentStackLocation, ndisSecurityDescriptor);
          v17[1] = ndisCheckAccess(a2, CurrentStackLocation, &unk_140102A40);
          v17[2] = ndisCheckAccess(a2, CurrentStackLocation, &unk_140124800);
          CurrentStackLocation->FileObject->FsContext = v17;
          _InterlockedIncrement(&dword_140124EE0);
        }
        else
        {
          v4 = -1073741670;
        }
        goto LABEL_28;
      case 0x12u:
        FsContext = CurrentStackLocation->FileObject->FsContext;
        ndisNicActiveHandleCleanup((struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext);
        v12 = (_DWORD *)*((_QWORD *)FsContext + 6);
        if ( v12 )
        {
          ndisIfDereferenceCompartmentForUser(v12);
          *((_QWORD *)FsContext + 6) = 0LL;
        }
        v13 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)FsContext + 4);
        if ( v13 && (unsigned __int8)ndisReferenceMiniportByHandle(v13, 0, 3u) )
        {
          if ( (v13->Flags & 0x80u) != 0 && (v13->Flags & 0x100) == 0 )
          {
            SmFx::StateMachineEngine::StateMachineEngineImpl::EnqueueEvent(
              v13->IdleSm.__ptr_.__value_->m_engine.m_impl,
              4u);
          }
          ndisDereferenceMiniport(v13, 3u);
        }
        goto LABEL_28;
      case 2u:
        FileObject = CurrentStackLocation->FileObject;
        v15 = FileObject->FsContext;
        FileObject->FsContext = 0LL;
        if ( v15 )
        {
          ExFreePoolWithTag(v15, 0);
        }
        _InterlockedDecrement(&dword_140124EE0);
        goto LABEL_28;
      case 0xFu:
LABEL_28:
        a2->IoStatus.Status = v4;
        IofCompleteRequest(a2, 2);
        goto LABEL_29;
    }
    if ( MajorFunction != 23 )
    {
      v4 = -1073741822;
      goto LABEL_28;
    }
    v10 = ndisDriverSystemDispatch(a1, (__int64)a2);
  }
  v4 = v10;
  if ( v10 != 259 )
  {
    goto LABEL_28;
  }
LABEL_29:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  return v4;
}
