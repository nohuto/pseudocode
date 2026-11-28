/*
 * XREFs of IppSetOffloadChange @ 0x1400CFFD4
 * Callers:
 *     IpFlcUpdateInterface @ 0x1400CFA20 (IpFlcUpdateInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall IppSetOffloadChange(__int64 a1)
{
  struct _IO_WORKITEM **Pool2; // rbx
  __int64 v3; // r8
  struct _IO_WORKITEM *WorkItem; // rax
  const wchar_t *v5; // r9

  Pool2 = (struct _IO_WORKITEM **)ExAllocatePool2(64LL, 16LL, 1735290953LL);
  if ( !Pool2 )
  {
    if ( byte_140236823 >= 0 )
      return;
    v5 = L"set offload context (IPNG)";
    goto LABEL_11;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  if ( !WorkItem )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( byte_140236823 >= 0 )
      return;
    v5 = L"set offload workitem (IPNG)";
LABEL_11:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, v5);
    return;
  }
  *Pool2 = WorkItem;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
    __fastfail(0xEu);
  Pool2[1] = (struct _IO_WORKITEM *)a1;
  IoQueueWorkItem(WorkItem, IppSetOffloadEncapsulationWorker, DelayedWorkQueue, Pool2);
}
