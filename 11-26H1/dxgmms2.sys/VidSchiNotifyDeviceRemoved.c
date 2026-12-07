/*
 * XREFs of VidSchiNotifyDeviceRemoved
 * Callers:
 *     VidSchiMarkDeviceAsError
 * Callees:
 *     _guard_dispatch_icall
 *     VidSchNotifyDeviceRemoved
 */

void __fastcall VidSchiNotifyDeviceRemoved(__int64 a1)
{
  KIRQL CurrentIrql; // al
  _DEVICE_OBJECT *v3; // rcx
  _IO_WORKITEM *WorkItem; // rdi
  __int64 (*v5)(void); // rax
  __int64 v6; // r9

  CurrentIrql = KeGetCurrentIrql();
  v3 = *(_DEVICE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 216LL);
  if ( CurrentIrql >= 2u )
  {
    WorkItem = IoAllocateWorkItem(v3);
    if ( WorkItem )
    {
      WdLogSingleEntry0(4LL);
      v6 = *(_QWORD *)(a1 + 48);
      WdLogGlobalForLineNumber = 209;
      IoQueueWorkItemEx(
        WorkItem,
        (PIO_WORKITEM_ROUTINE_EX)VidSchNotifyDeviceRemoved,
        DelayedWorkQueue,
        *(PVOID *)(v6 + 2640));
    }
    else
    {
      WdLogSingleEntry0(1LL);
      v5 = DxgCoreInterface[88];
      WdLogGlobalForLineNumber = 205;
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v5)(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Can't allocate memory to hold IO work item.",
        205LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  else
  {
    VidSchNotifyDeviceRemoved(v3, *(PVOID *)(*(_QWORD *)(a1 + 48) + 2640LL), 0LL);
  }
}
