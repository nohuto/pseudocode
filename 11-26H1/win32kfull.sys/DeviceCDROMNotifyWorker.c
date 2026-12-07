/*
 * XREFs of ?DeviceCDROMNotifyWorker@@YAJPEAU_TARGET_DEVICE_CUSTOM_NOTIFICATION@@PEAU_CDROM_NOTIFY@@@Z
 * Callers:
 *     W32AttachToProcessAndExecute__lambda_82531b96f4d8e0c7a8ac13a418b054fe___
 *     W32AttachToSessionAndExecute__lambda_82531b96f4d8e0c7a8ac13a418b054fe___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     IsRemoteConnection
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ShowAutorunCursor
 */

__int64 __fastcall DeviceCDROMNotifyWorker(struct _TARGET_DEVICE_CUSTOM_NOTIFICATION *a1, struct _CDROM_NOTIFY *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  int v11; // edx
  __int64 UserSessionState; // rbp
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rsi
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdi
  _QWORD *v25; // rbx
  unsigned __int64 v26; // rcx
  unsigned __int128 v27; // rax
  __int64 v28; // r14
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  int v32; // edx
  int v33; // ecx
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // rcx
  struct _CDROM_NOTIFY **v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  _BYTE v41[192]; // [rsp+20h] [rbp-E8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v41);
  if ( IsRemoteConnection(v5, v4, v6, v7) )
  {
    goto LABEL_29;
  }
  UserSessionState = W32GetUserSessionState(v9, v8, v10);
  v14 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_IO_MEDIA_ARRIVAL.Data1;
  if ( !v14 )
  {
    v14 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_IO_MEDIA_ARRIVAL.Data4;
  }
  if ( !v14 )
  {
    v15 = 1;
    goto LABEL_10;
  }
  v16 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_IO_MEDIA_REMOVAL.Data1;
  if ( !v16 )
  {
    v16 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_IO_MEDIA_REMOVAL.Data4;
  }
  if ( !v16 )
  {
    v15 = 2;
LABEL_10:
    *((_DWORD *)a2 + 8) = v15;
    v17 = (_QWORD *)Win32AllocPoolNonPagedZInit(*((unsigned int *)a2 + 4), 1886417749LL);
    v18 = v17;
    if ( v17 )
    {
      memmove(v17, a2, *((unsigned int *)a2 + 4));
      v22 = W32GetUserSessionState(v20, v19, v21);
      ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v22 + 71296));
      v24 = UserSessionState + 71272;
      v25 = (_QWORD *)(UserSessionState + 71288);
      v26 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
      v27 = v26 * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
      v28 = *((_QWORD *)&v27 + 1);
      if ( *(_QWORD *)v24 != v24 && *((_QWORD *)&v27 + 1) - *v25 > 0x1388uLL )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 345);
      }
      *v25 = v28;
      *(_QWORD *)&v27 = *(_QWORD *)v24;
      if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) == v24 )
      {
        *v18 = v27;
        v18[1] = v24;
        *(_QWORD *)(v27 + 8) = v18;
        *(_QWORD *)v24 = v18;
        v29 = W32GetUserSessionState(v26, DWORD2(v27), v23);
        ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v29 + 71296));
        KeSetEvent(*(PRKEVENT *)(UserSessionState + 71304), 1, 0);
        goto LABEL_29;
      }
LABEL_24:
      __fastfail(3u);
    }
    goto LABEL_29;
  }
  v30 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
  if ( !v30 )
  {
    v30 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
  }
  if ( !v30 )
  {
    v31 = W32GetUserSessionState(v14, v11, v13);
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v31 + 71296));
    if ( !*(_QWORD *)(UserSessionState + 71248) )
    {
      v35 = W32GetUserSessionState(v33, v32, v34);
      ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v35 + 71296));
      goto LABEL_29;
    }
    v36 = *(_QWORD *)a2;
    if ( *(struct _CDROM_NOTIFY **)(*(_QWORD *)a2 + 8LL) == a2 )
    {
      v37 = (struct _CDROM_NOTIFY **)*((_QWORD *)a2 + 1);
      if ( *v37 == a2 )
      {
        *v37 = (struct _CDROM_NOTIFY *)v36;
        *(_QWORD *)(v36 + 8) = v37;
        v38 = W32GetUserSessionState(v36, v32, v34);
        ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v38 + 71296));
        IoUnregisterPlugPlayNotification(*((PVOID *)a2 + 3));
        Win32FreePool(a2);
        goto LABEL_29;
      }
    }
    goto LABEL_24;
  }
  v39 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_IO_DEVICE_BECOMING_READY.Data1;
  if ( !v39 )
  {
    v39 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_IO_DEVICE_BECOMING_READY.Data4;
  }
  if ( !v39 )
  {
    ShowAutorunCursor(10 * a1[1].Event.Data1);
  }
LABEL_29:
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v41);
  return 0LL;
}
