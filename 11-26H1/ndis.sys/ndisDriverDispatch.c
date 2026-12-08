/*
 * XREFs of ndisDriverDispatch
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisKLoaderDispatch@@YAJPEAU_IRP@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ndisDispatchRequest
 *     ndisLwmCreateIrpHandler
 *     ndisLwmIoctlIrpHandler
 */

NTSTATUS __fastcall ndisDriverDispatch(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  NTSTATUS v4; // edi
  unsigned __int8 MajorFunction; // al
  NTSTATUS IrpHandler; // eax

  if ( a1 == ndisLwmDeviceObject )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    v4 = STATUS_NOT_SUPPORTED;
    ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
    MajorFunction = CurrentStackLocation->MajorFunction;
    if ( CurrentStackLocation->MajorFunction )
    {
      if ( MajorFunction != 14 )
      {
        if ( MajorFunction == 2 )
        {
          ExFreePoolWithTag(CurrentStackLocation->FileObject->FsContext, 0);
          v4 = 0;
        }
        else if ( MajorFunction == 18 )
        {
          v4 = 0;
        }
        goto LABEL_9;
      }
      IrpHandler = ndisLwmIoctlIrpHandler(a2, (__int64)CurrentStackLocation);
    }
    else
    {
      IrpHandler = ndisLwmCreateIrpHandler(a2, CurrentStackLocation);
    }
    v4 = IrpHandler;
    if ( IrpHandler == STATUS_PENDING )
    {
LABEL_10:
      MmUnlockPagableImageSection(ImageSectionHandle);
      _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
      return v4;
    }
LABEL_9:
    a2->IoStatus.Status = v4;
    IofCompleteRequest(a2, 0);
    goto LABEL_10;
  }
  if ( a1 == ndisLoaderDeviceObject )
  {
    return ndisKLoaderDispatch(a2);
  }
  else
  {
    return ndisDispatchRequest((__int64)a1, a2);
  }
}
