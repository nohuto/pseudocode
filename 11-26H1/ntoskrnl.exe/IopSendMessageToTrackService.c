/*
 * XREFs of IopSendMessageToTrackService
 * Callers:
 *     IopTrackLink
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memmove
 *     ZwAlpcSendWaitReceivePort
 *     ZwClose
 */

NTSTATUS __fastcall IopSendMessageToTrackService(__int64 a1, _OWORD *a2, __int64 a3)
{
  int v6; // ebp
  KPROCESSOR_MODE PreviousMode; // si
  NTSTATUS result; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // ebx
  char *Pool2; // rax
  _PORT_MESSAGE *v12; // rbx
  unsigned int v13; // eax
  unsigned int v14; // eax
  size_t v15; // r8
  NTSTATUS v16; // eax
  ULONG_PTR BufferLength[2]; // [rsp+40h] [rbp-168h] BYREF
  _PORT_MESSAGE ReceiveMessage; // [rsp+50h] [rbp-158h] BYREF
  int v19; // [rsp+78h] [rbp-130h]

  BufferLength[0] = 0LL;
  v6 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  while ( 1 )
  {
    if ( !IopLinkTrackingServicePortHandle )
    {
      if ( !*(_DWORD *)(IopLinkTrackingServiceEvent + 4) )
      {
        return STATUS_NO_TRACKING_SERVICE;
      }
      result = KeWaitForSingleObject(&IopLinkTrackingPortObject, Executive, PreviousMode, 0, 0LL);
      if ( result == STATUS_USER_APC || result == STATUS_ALERTED )
      {
        return result;
      }
      if ( IopLinkTrackingServicePortHandle )
      {
        KeSetEvent(&IopLinkTrackingPortObject, 0, 0);
      }
      else
      {
        IopLinkTrackingPacket.Parameter = &IopLinkTrackingPacket;
        IopLinkTrackingPacket.WorkerRoutine = (void (__fastcall *)(void *))IopConnectLinkTrackingPort;
        IopLinkTrackingPacket.List.Flink = 0LL;
        KeResetEvent(&stru_140F86780);
        ExQueueWorkItem(&IopLinkTrackingPacket, DelayedWorkQueue);
        v9 = KeWaitForSingleObject(&stru_140F86780, Executive, PreviousMode, 0, 0LL);
        v10 = v9;
        if ( v9 != STATUS_USER_APC && v9 != STATUS_ALERTED && dword_140F86798 < 0 )
        {
          v10 = dword_140F86798;
        }
        KeSetEvent(&IopLinkTrackingPortObject, 0, 0);
        if ( v10 )
        {
          return v10;
        }
      }
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xB8uLL, '  oI');
    v12 = (_PORT_MESSAGE *)Pool2;
    if ( !Pool2 )
    {
      break;
    }
    *((_QWORD *)Pool2 + 5) = 0LL;
    *((_OWORD *)Pool2 + 3) = *(_OWORD *)a1;
    *((_DWORD *)Pool2 + 16) = *(_DWORD *)(a1 + 16);
    *(_OWORD *)(Pool2 + 68) = *a2;
    *(_OWORD *)(Pool2 + 84) = a2[1];
    *(_OWORD *)(Pool2 + 100) = a2[2];
    *(_OWORD *)(Pool2 + 116) = a2[3];
    if ( *(_DWORD *)(a3 + 8) < 0x24u )
    {
      ExFreePoolWithTag(Pool2, 0);
      return STATUS_BUFFER_OVERFLOW;
    }
    *((_DWORD *)Pool2 + 33) = *(_DWORD *)(a3 + 12);
    *(_OWORD *)(Pool2 + 136) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(Pool2 + 152) = *(_OWORD *)(a3 + 32);
    v13 = *(_DWORD *)(a3 + 8);
    if ( v13 > 0x24 )
    {
      v14 = v13 - 36;
      v15 = 16LL;
      if ( v14 <= 0x10 )
      {
        v15 = v14;
      }
      memmove(&v12[4].8, (const void *)(a3 + 48), v15);
    }
    *(_QWORD *)&v12->u1.s1.DataLength = 12058768LL;
    BufferLength[0] = 256LL;
    v16 = ZwAlpcSendWaitReceivePort(
            IopLinkTrackingServicePortHandle,
            0x20000u,
            v12,
            0LL,
            &ReceiveMessage,
            BufferLength,
            0LL,
            0LL);
    v10 = v16;
    if ( v16 != STATUS_PORT_DISCONNECTED && v16 != STATUS_REQUEST_CANCELED
      || (v10 = KeWaitForSingleObject(&IopLinkTrackingPortObject, Executive, PreviousMode, 0, 0LL),
          ZwClose(IopLinkTrackingServicePortHandle),
          IopLinkTrackingServicePortHandle = 0LL,
          KeSetEvent(&IopLinkTrackingPortObject, 0, 0),
          v6) )
    {
      if ( v10 >= 0 )
      {
        return v19;
      }
      return v10;
    }
    v6 = 1;
  }
  return STATUS_INSUFFICIENT_RESOURCES;
}
