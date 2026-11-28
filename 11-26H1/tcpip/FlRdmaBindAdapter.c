/*
 * XREFs of FlRdmaBindAdapter @ 0x140134AE0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 *     FlpInsertInterface @ 0x140107E40 (FlpInsertInterface.c)
 *     FlRdmapNsiInitNotification @ 0x14013803C (FlRdmapNsiInitNotification.c)
 *     FlpCreateInterface @ 0x14014D7CC (FlpCreateInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1401B43CC (FlRdmapLogInterfaceEvent.c)
 */

__int64 __fastcall FlRdmaBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  __int64 Interface; // rax
  __int64 v8; // rdi
  _DWORD *v9; // r15
  int v10; // ecx
  NDIS_STATUS v11; // ebx
  char inited; // bl
  __int64 v13; // rcx
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+30h] [rbp-48h] BYREF
  struct _LOCK_STATE_EX v15; // [rsp+B0h] [rbp+38h] BYREF

  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( !*(_QWORD *)(a3 + 288) )
    return 65537LL;
  Interface = FlpCreateInterface();
  v8 = Interface;
  if ( !Interface )
    return 3221225626LL;
  *(_DWORD *)(Interface + 200) |= 1u;
  v9 = (_DWORD *)(Interface + 312);
  v10 = *(_DWORD *)(Interface + 200) ^ ((unsigned __int8)*(_DWORD *)(Interface + 200) ^ (unsigned __int8)(2 * *(_BYTE *)(a3 + 280))) & 2;
  *(_DWORD *)(Interface + 196) |= 3u;
  *(_DWORD *)(Interface + 200) = v10;
  *(_QWORD *)(Interface + 1208) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(Interface + 1088) = *(_QWORD *)(a3 + 168);
  *(_DWORD *)(Interface + 1096) = *(_DWORD *)(a3 + 176);
  *(_QWORD *)(Interface + 1072) = Interface + 1064;
  *(_QWORD *)(Interface + 1064) = Interface + 1064;
  OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
  OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 484);
  OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 480);
  OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 508);
  OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 504);
  OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
  OpenParameters.SelectedMediumIndex = (PUINT)(Interface + 312);
  v11 = NdisOpenAdapterEx(
          *(NDIS_HANDLE *)(a1 + 368),
          (NDIS_HANDLE)Interface,
          &OpenParameters,
          a2,
          (PNDIS_HANDLE)(Interface + 1200));
  if ( v11 == 259 )
  {
    KeWaitForSingleObject((PVOID)(v8 + 168), UserRequest, 0, 0, 0LL);
    v11 = *(_DWORD *)(v8 + 192);
  }
  if ( v11 < 0 )
  {
    FlRdmapLogInterfaceEvent(v8, 0LL, (unsigned int)v11);
    FlpDereferenceInterface((volatile signed __int32 *)v8);
  }
  else
  {
    *(_WORD *)&v15.OldIrql = 0;
    v15.Flags = 0;
    FlpInterfaceAcquireWriteLock(v8, &v15);
    *(_DWORD *)(v8 + 196) &= ~1u;
    FlpInterfaceReleaseReadLock(v8, &v15);
    ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v8 + 80));
    *v9 = *(_DWORD *)(a1 + 4LL * (unsigned int)*v9 + 484);
    FlpInsertInterface(*(_QWORD *)(v8 + 32) + 440LL, v8);
    FlpInterfaceAcquireWriteLock(v8, &v15);
    inited = FlRdmapNsiInitNotification(v8, 1LL, 0LL);
    FlpInterfaceReleaseReadLock(v13, &v15);
    FlRdmapLogInterfaceEvent(v8, 0LL, 0LL);
    if ( inited )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v8 + 96), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
    return 0;
  }
  return (unsigned int)v11;
}
