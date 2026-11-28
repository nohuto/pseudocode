/*
 * XREFs of IppCreateSubInterface @ 0x14011D234
 * Callers:
 *     IpFlcAddSubInterface @ 0x14011D080 (IpFlcAddSubInterface.c)
 * Callees:
 *     IppRecomputeMetric @ 0x140022768 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppStartRouterDiscovery @ 0x14011B318 (IppStartRouterDiscovery.c)
 *     IppAllocateSubInterface @ 0x14011D574 (IppAllocateSubInterface.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x14011D5F0 (IppSetSubInterfaceMtuUnderLock.c)
 *     IppInsertSubInterfaceInSet @ 0x14011D618 (IppInsertSubInterfaceInSet.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x140128554 (McTemplateK0qsq_EtwWriteTransfer.c)
 */

_DWORD *__fastcall IppCreateSubInterface(__int64 a1, __int64 a2, int *a3, _DWORD *a4, __int64 a5, bool *a6)
{
  _DWORD *SubInterface; // rax
  _DWORD *v11; // rdi
  _DEVICE_OBJECT *v12; // rcx
  PIO_WORKITEM WorkItem; // rax
  __int64 v14; // r8
  int OpaquePerProcessorContext; // esi
  ULONG MaximumProcessorCount; // r9d
  unsigned int i; // ecx
  _QWORD *v18; // rdx
  int v19; // eax
  int v20; // r8d
  unsigned int v21; // eax
  __int64 v23; // r8
  int v24; // ecx
  __int64 v25; // [rsp+30h] [rbp-49h]
  _QWORD v26[2]; // [rsp+40h] [rbp-39h] BYREF
  int v27; // [rsp+50h] [rbp-29h]
  int v28; // [rsp+54h] [rbp-25h]
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+58h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-9h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v29, 0, sizeof(v29));
  SubInterface = (_DWORD *)IppAllocateSubInterface();
  v11 = SubInterface;
  if ( !SubInterface )
  {
    OpaquePerProcessorContext = -1073741670;
    goto LABEL_21;
  }
  v12 = IppDeviceObject;
  *SubInterface = 1769173065;
  WorkItem = IoAllocateWorkItem(v12);
  *((_QWORD *)v11 + 7) = WorkItem;
  if ( !WorkItem )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"subinterface workitem (IPNG)");
    OpaquePerProcessorContext = -1073741670;
    goto LABEL_26;
  }
  *((_QWORD *)v11 + 1) = a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
    __fastfail(0xEu);
  *((_QWORD *)v11 + 2) = *(_QWORD *)a2;
  v11[6] = *(_DWORD *)(a2 + 8);
  *((_QWORD *)v11 + 4) = a5;
  *((_QWORD *)v11 + 8) = 2LL;
  v11[22] = *a4;
  *((_QWORD *)v11 + 5) = a3;
  *((_BYTE *)v11 + 112) = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &v29);
  while ( *(_DWORD *)(a1 + 304) )
    ;
  OpaquePerProcessorContext = NetioAllocateOpaquePerProcessorContext(
                                *((_QWORD *)v11 + 13),
                                128LL,
                                1769164873LL,
                                (unsigned int)dword_140230658,
                                0LL,
                                0LL,
                                0LL);
  if ( OpaquePerProcessorContext < 0 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v29);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v23,
        L"per-processor subinterface statistics (IPNG)");
LABEL_26:
    ExFreePoolWithTag(v11, 0);
    v11 = 0LL;
    goto LABEL_21;
  }
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  for ( i = 1; i < MaximumProcessorCount; ++i )
  {
    v18 = (_QWORD *)*((_QWORD *)v11 + 13);
    if ( !v18[i] )
      v18[i] = *v18;
  }
  v19 = 1;
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19716LL) )
    v19 = *a3;
  v11[24] = v19;
  IppSetSubInterfaceMtuUnderLock(v11, (unsigned int)a3[2]);
  *a6 = *(_QWORD *)(a1 + 352) == a1 + 352;
  IppInsertSubInterfaceInSet(a1 + 352, v11);
  v21 = *(_DWORD *)(a1 + 368);
  if ( !v21 || v21 > v11[23] )
    *(_DWORD *)(a1 + 368) = v11[23];
  if ( (*(_BYTE *)(a1 + 393) & 0x20) != 0 )
    IppRecomputeMetric(a1);
  if ( v11[24] == 1 )
  {
    v24 = *(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 40) = v24 + 1;
    if ( !v24 )
    {
      v26[0] = 1LL;
      v27 = 4;
      v28 = 16;
      v26[1] = a1 + 40;
      if ( dword_14022C424
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0)
        && (byte_140236823 & 0x40) != 0 )
      {
        McTemplateK0qsq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_MEDIA_CONNECT_V1,
          v20,
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL),
          **(_DWORD **)a1);
      }
      IppNotifyInterfaceChange(a1, 1073746025, 0, (__int64)v26, 10);
    }
    if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
      IppStartRouterDiscovery(a1);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v29);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_21:
  if ( (byte_140236822 & 4) != 0 )
  {
    LODWORD(v25) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL);
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_SUBINTERFACE_CREATION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      v25,
      OpaquePerProcessorContext);
  }
  return v11;
}
