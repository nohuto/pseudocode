/*
 * XREFs of FlRdmaBindAdapter
 * Callers:
 *     <none>
 * Callees:
 *     FlpCreateInterface
 *     FlpDereferenceInterface
 *     FlpInsertInterface
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 *     FlRdmapLogInterfaceEvent
 *     FlRdmapNsiInitNotification
 */

__int64 __fastcall FlRdmaBindAdapter(ULONG_PTR a1, void *a2, __int64 a3)
{
  _EX_RUNDOWN_REF *Interface; // rax
  __int64 v8; // rdi
  _EX_RUNDOWN_REF *v9; // r15
  int v10; // ecx
  NDIS_STATUS v11; // ebx
  char inited; // bl
  __int64 v13; // rcx
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+30h] [rbp-48h] BYREF
  _LOCK_STATE_EX v15; // [rsp+B0h] [rbp+38h] BYREF

  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( !*(_QWORD *)(a3 + 288) )
  {
    return 65537LL;
  }
  Interface = FlpCreateInterface(a1);
  v8 = (__int64)Interface;
  if ( !Interface )
  {
    return 3221225626LL;
  }
  LODWORD(Interface[25].Count) |= 1u;
  v9 = Interface + 39;
  v10 = LODWORD(Interface[25].Count) ^ ((unsigned __int8)LODWORD(Interface[25].Count) ^ (unsigned __int8)(2 * *(_BYTE *)(a3 + 280))) & 2;
  HIDWORD(Interface[24].Ptr) |= 3u;
  LODWORD(Interface[25].Count) = v10;
  Interface[151].Count = *(ULONG_PTR *)(a3 + 24);
  Interface[136].Count = *(ULONG_PTR *)(a3 + 168);
  LODWORD(Interface[137].Count) = *(_DWORD *)(a3 + 176);
  Interface[134].Count = (ULONG_PTR)&Interface[133];
  Interface[133].Count = (ULONG_PTR)&Interface[133];
  OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 484);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 480);
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 508);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 504);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  OpenParameters.SelectedMediumIndex = (PUINT)&Interface[39];
  v11 = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 368), Interface, &OpenParameters, a2, (PNDIS_HANDLE)&Interface[150]);
  if ( v11 == 259 )
  {
    KeWaitForSingleObject((PVOID)(v8 + 168), UserRequest, 0, 0, 0LL);
    v11 = *(_DWORD *)(v8 + 192);
  }
  if ( v11 < 0 )
  {
    FlRdmapLogInterfaceEvent((_DWORD *)v8, 0, v11);
    FlpDereferenceInterface(v8);
  }
  else
  {
    *(_WORD *)&v15.OldIrql = 0;
    v15.Flags = 0;
    FlpInterfaceAcquireWriteLock(v8, &v15);
    *(_DWORD *)(v8 + 196) &= ~1u;
    FlpInterfaceReleaseReadLock(v8, &v15);
    ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v8 + 80));
    LODWORD(v9->Count) = *(_DWORD *)(a1 + 4LL * LODWORD(v9->Count) + 484);
    FlpInsertInterface(*(_QWORD *)(v8 + 32) + 440LL, v8);
    FlpInterfaceAcquireWriteLock(v8, &v15);
    inited = FlRdmapNsiInitNotification(v8, 1, 0);
    FlpInterfaceReleaseReadLock(v13, &v15);
    FlRdmapLogInterfaceEvent((_DWORD *)v8, 0, 0);
    if ( inited )
    {
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(v8 + 96),
        (PIO_WORKITEM_ROUTINE)FlRdmapNSINotificationWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)v8);
    }
    return 0;
  }
  return (unsigned int)v11;
}
