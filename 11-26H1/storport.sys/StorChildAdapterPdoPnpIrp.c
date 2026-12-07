/*
 * XREFs of StorChildAdapterPdoPnpIrp
 * Callers:
 *     RaDriverPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddp_EtwWriteTransfer
 *     StorChildAdapterPdoAcquireRemoveLock
 *     StorChildAdapterPdoPnpQueryIdIrp
 *     StorChildAdapterPdoRemoveDevice
 */

__int64 __fastcall StorChildAdapterPdoPnpIrp(ULONG_PTR BugCheckParameter2, PIRP Irp)
{
  char v4; // r15
  int v5; // ebp
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned int MinorFunction; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int IdIrp; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-68h]
  GUID Guid; // [rsp+40h] [rbp-48h] BYREF

  Guid = 0LL;
  v4 = 0;
  v5 = StorChildAdapterPdoAcquireRemoveLock(BugCheckParameter2);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(Irp, &Guid);
    if ( MinorFunction > 0x16 || (v10 = 4718720, !_bittest(&v10, MinorFunction)) )
    {
      if ( (byte_1401784B2 & 0x20) != 0 )
      {
        McTemplateK0pddp_EtwWriteTransfer(v9, v8, &Guid, Irp, MinorFunction, 0, *(_QWORD *)(BugCheckParameter2 + 8));
      }
    }
  }
  if ( v5 >= 0 )
  {
    v4 = 1;
  }
  else if ( v5 != -1073741738 || MinorFunction != 2 && MinorFunction != 20 || *(_DWORD *)(BugCheckParameter2 + 60) != 5 )
  {
    Irp->IoStatus.Information = 0LL;
    Irp->IoStatus.Status = v5;
    IofCompleteRequest(Irp, 0);
    return (unsigned int)v5;
  }
  if ( MinorFunction > 7 )
  {
    v17 = MinorFunction - 8;
    if ( !v17 )
    {
      goto LABEL_21;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 4) &= 0xFFFFFFA7;
      goto LABEL_28;
    }
    v19 = v18 - 4;
    if ( !v19 )
    {
      goto LABEL_21;
    }
    v20 = v19 - 6;
    if ( !v20 )
    {
      IdIrp = StorChildAdapterPdoPnpQueryIdIrp(BugCheckParameter2, Irp);
LABEL_23:
      if ( v4 )
      {
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(BugCheckParameter2 + 64));
      }
      return IdIrp;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
LABEL_28:
      IdIrp = 0;
      goto LABEL_22;
    }
    v22 = v21 - 2;
    if ( v22 )
    {
      if ( v22 == 1 )
      {
        _InterlockedExchange((volatile __int32 *)(BugCheckParameter2 + 60), 5);
        v24 = *(_QWORD *)(BugCheckParameter2 + 72);
        v25 = 0LL;
        v26 = **(_DWORD **)(*(_QWORD *)(v24 + 8) + 64LL);
        if ( v26 == 1094997074 )
        {
          v25 = v24 + 376;
        }
        else if ( v26 == 1314275652 )
        {
          v25 = v24 + 168;
        }
        *(_DWORD *)(v25 + 248) &= ~0x100u;
        Irp->IoStatus.Status = 0;
        IofCompleteRequest(Irp, 0);
        IdIrp = 0;
        goto LABEL_23;
      }
      goto LABEL_36;
    }
LABEL_21:
    IdIrp = -1073741637;
LABEL_22:
    Irp->IoStatus.Status = IdIrp;
    IofCompleteRequest(Irp, 0);
    goto LABEL_23;
  }
  if ( MinorFunction == 7 )
  {
    goto LABEL_21;
  }
  if ( !MinorFunction )
  {
    _InterlockedExchange((volatile __int32 *)(BugCheckParameter2 + 60), 1);
    goto LABEL_28;
  }
  v12 = MinorFunction - 1;
  if ( !v12 )
  {
    goto LABEL_21;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( !v14 )
    {
      goto LABEL_21;
    }
    v15 = v14 - 1;
    if ( !v15 || v15 - 1 <= 1 )
    {
      goto LABEL_21;
    }
LABEL_36:
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(BugCheckParameter2 + 64));
    v4 = 0;
    if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x20) != 0 )
    {
      LODWORD(v27) = Irp->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v23, &EventPnpRequestComplete, &Guid, Irp, v27);
    }
    goto LABEL_21;
  }
  return (unsigned int)StorChildAdapterPdoRemoveDevice(BugCheckParameter2, Irp);
}
