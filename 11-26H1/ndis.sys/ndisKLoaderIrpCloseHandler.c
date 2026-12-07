/*
 * XREFs of ndisKLoaderIrpCloseHandler
 * Callers:
 *     ?ndisKLoaderDispatch@@YAJPEAU_IRP@@@Z
 * Callees:
 *     ??_GProxyFileObject@@QEAAPEAXI@Z
 */

__int64 __fastcall ndisKLoaderIrpCloseHandler(PIRP Irp, __int64 a2)
{
  __int64 v2; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned __int32 v4; // ebx

  v2 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL);
  if ( !v2 || *(_DWORD *)v2 != 183160574 )
  {
    return 3221225485LL;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v4 = IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), Irp);
  ProxyFileObject::`scalar deleting destructor'((__int64 *)v2);
  return v4;
}
