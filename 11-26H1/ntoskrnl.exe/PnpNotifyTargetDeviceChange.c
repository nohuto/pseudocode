/*
 * XREFs of PnpNotifyTargetDeviceChange
 * Callers:
 *     PipSendTargetDeviceQueryRemoveNotification
 *     PiSendTargetDeviceRemoveCanceledNotification
 *     PiSendTargetDeviceRemoveCompleteNotification
 *     PnpProcessCustomDeviceEvent
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IopGetSessionIdFromPDO
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PnpDereferenceNotify
 *     PnpNotifyDriverCallback
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloServiceSessionId
 *     RtlCompareMemory
 */

__int64 __fastcall PnpNotifyTargetDeviceChange(GUID *Source1, struct _DEVICE_OBJECT *Object, __int64 a3, _QWORD *a4)
{
  int SessionIdFromPDO; // ebx
  char *DeviceNode; // rdi
  __int64 v9; // rax
  char *v10; // rcx
  __int64 v11; // rdi
  _EJOB *CurrentServerSilo; // rax
  struct _KTHREAD *CurrentThread; // rcx
  _OWORD *v14; // rdx
  int v15; // ebx
  int v16; // r14d
  PVOID **v17; // rbx
  unsigned int v18; // r14d
  GUID v20; // xmm0
  PVOID **v21; // r15
  char *v22; // r14
  int v23; // ebx
  PVOID **v24; // r12
  _EJOB *v25; // rax
  struct _KTHREAD *v26; // rcx
  char v27; // [rsp+20h] [rbp-58h]
  int v28; // [rsp+24h] [rbp-54h] BYREF
  int v29; // [rsp+28h] [rbp-50h]
  int v30; // [rsp+2Ch] [rbp-4Ch]
  char *v31; // [rsp+30h] [rbp-48h]
  _QWORD *v32; // [rsp+38h] [rbp-40h]
  _OWORD v33[2]; // [rsp+40h] [rbp-38h] BYREF

  v32 = a4;
  v28 = 0;
  SessionIdFromPDO = -1;
  v29 = -1;
  memset(v33, 0, sizeof(v33));
  ObfReferenceObjectWithTag(Object, 'NpnP');
  DeviceNode = (char *)Object->DeviceObjectExtension->DeviceNode;
  if ( a3 )
  {
    *(_WORD *)a3 = 1;
  }
  else
  {
    v20 = *Source1;
    LODWORD(v33[0]) = 2097153;
    *(GUID *)((char *)v33 + 4) = v20;
  }
  ExAcquireFastMutex(&PnpTargetDeviceNotifyLock);
  if ( Source1 == &GUID_TARGET_DEVICE_REMOVE_CANCELLED
    || RtlCompareMemory(Source1, &GUID_TARGET_DEVICE_REMOVE_CANCELLED, 0x10uLL) == 16 )
  {
    v9 = 480LL;
    v27 = 1;
  }
  else
  {
    v27 = 0;
    v9 = 472LL;
  }
  v10 = DeviceNode + 472;
  v11 = *(_QWORD *)&DeviceNode[v9];
  v31 = v10;
  while ( 1 )
  {
    if ( (char *)v11 == v10 )
    {
      v18 = 0;
      goto LABEL_21;
    }
    CurrentServerSilo = PsGetCurrentServerSilo();
    if ( *(_DWORD *)(v11 + 20) != PsGetServerSiloServiceSessionId(CurrentServerSilo) )
    {
      SessionIdFromPDO = IopGetSessionIdFromPDO(Object);
      v29 = SessionIdFromPDO;
    }
    ++*(_WORD *)(v11 + 56);
    KeReleaseGuardedMutex(&PnpTargetDeviceNotifyLock);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 72), 1u);
    if ( SessionIdFromPDO != -1 && *(_DWORD *)(v11 + 20) != SessionIdFromPDO || *(_BYTE *)(v11 + 58) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 72));
      KeLeaveCriticalRegion();
      goto LABEL_17;
    }
    if ( a3 )
    {
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v11 + 80);
      v14 = (_OWORD *)a3;
    }
    else
    {
      *((_QWORD *)&v33[1] + 1) = *(_QWORD *)(v11 + 80);
      v14 = v33;
    }
    v15 = PnpNotifyDriverCallback(v11, (__int64)v14, &v28);
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 72));
    KeLeaveCriticalRegion();
    v16 = v28;
    if ( v15 < 0 )
    {
      v16 = 0;
    }
    v30 = v16;
    v28 = v16;
    if ( v16 < 0
      && (Source1 == &GUID_TARGET_DEVICE_QUERY_REMOVE
       || RtlCompareMemory(Source1, &GUID_TARGET_DEVICE_QUERY_REMOVE, 0x10uLL) == 16) )
    {
      break;
    }
LABEL_17:
    v17 = (PVOID **)v11;
    ExAcquireFastMutex(&PnpTargetDeviceNotifyLock);
    if ( v27 )
    {
      v11 = *(_QWORD *)(v11 + 8);
    }
    else
    {
      v11 = *(_QWORD *)v11;
    }
    PnpDereferenceNotify(v17);
    v10 = v31;
    SessionIdFromPDO = v29;
  }
  if ( v32 )
  {
    *v32 = *(_QWORD *)(v11 + 48);
  }
  v21 = (PVOID **)v11;
  *(GUID *)((char *)v33 + 4) = GUID_TARGET_DEVICE_REMOVE_CANCELLED;
  ExAcquireFastMutex(&PnpTargetDeviceNotifyLock);
  v22 = v31;
  do
  {
    v23 = -1;
    v24 = (PVOID **)v11;
    v25 = PsGetCurrentServerSilo();
    if ( *(_DWORD *)(v11 + 20) != PsGetServerSiloServiceSessionId(v25) )
    {
      v23 = IopGetSessionIdFromPDO(Object);
    }
    ++*(_WORD *)(v11 + 56);
    KeReleaseGuardedMutex(&PnpTargetDeviceNotifyLock);
    v26 = KeGetCurrentThread();
    --v26->KernelApcDisable;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 72), 1u);
    if ( (v23 == -1 || *(_DWORD *)(v11 + 20) == v23) && !*(_BYTE *)(v11 + 58) )
    {
      *((_QWORD *)&v33[1] + 1) = *(_QWORD *)(v11 + 80);
      PnpNotifyDriverCallback(v11, (__int64)v33, 0LL);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 72));
    KeLeaveCriticalRegion();
    ExAcquireFastMutex(&PnpTargetDeviceNotifyLock);
    v11 = *(_QWORD *)(v11 + 8);
    PnpDereferenceNotify(v24);
    if ( v24 == v21 )
    {
      PnpDereferenceNotify(v21);
    }
  }
  while ( (char *)v11 != v22 );
  v18 = v30;
LABEL_21:
  KeReleaseGuardedMutex(&PnpTargetDeviceNotifyLock);
  ObfDereferenceObjectWithTag(Object, 'NpnP');
  return v18;
}
