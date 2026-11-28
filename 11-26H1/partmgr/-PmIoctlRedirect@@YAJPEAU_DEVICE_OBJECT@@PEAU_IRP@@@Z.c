/*
 * XREFs of ?PmIoctlRedirect@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002039C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140025C44 (-PmIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmIsOverlap@@YAEPEAU_DEVICE_EXTENSION@@_J_K@Z @ 0x14000A2FC (-PmIsOverlap@@YAEPEAU_DEVICE_EXTENSION@@_J_K@Z.c)
 *     ?PmRedirectRequest@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x14000C8E8 (-PmRedirectRequest@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlDsmQuerySectorWrite@@YAJPEAU_IRP@@PEAEPEA_JPEA_K@Z @ 0x14001E680 (-PmIoctlDsmQuerySectorWrite@@YAJPEAU_IRP@@PEAEPEA_JPEA_K@Z.c)
 *     ?PmIoctlPassThroughQuerySectorWriteAta@@YAJPEAU_IRP@@PEAEPEA_JPEA_K@Z @ 0x14001F238 (-PmIoctlPassThroughQuerySectorWriteAta@@YAJPEAU_IRP@@PEAEPEA_JPEA_K@Z.c)
 *     ?PmIoctlPassThroughQuerySectorWriteScsi@@YAJPEAU_IRP@@EPEAEPEA_JPEA_K@Z @ 0x14001F518 (-PmIoctlPassThroughQuerySectorWriteScsi@@YAJPEAU_IRP@@EPEAEPEA_JPEA_K@Z.c)
 */

__int64 __fastcall PmIoctlRedirect(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // r9
  unsigned __int64 v5; // r8
  unsigned __int8 v7; // dl
  char v8; // r10
  int v9; // edi
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  _KEVENT Event; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int8 v21; // [rsp+70h] [rbp+20h] BYREF
  __int64 v22; // [rsp+78h] [rbp+28h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp+30h] BYREF

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  v4 = 0LL;
  v5 = 0LL;
  v22 = 0LL;
  v7 = 0;
  v23 = 0LL;
  v21 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( (*(_BYTE *)(v3 + 2) & 0x10) != 0 || *(_DWORD *)(v2 + 648) != 1 )
    goto LABEL_21;
  v8 = 0;
  v9 = 0;
  v10 = *(_DWORD *)(v3 + 24) - 315396;
  if ( !v10 || (v11 = v10 - 16) == 0 )
  {
    v8 = 1;
LABEL_13:
    v16 = PmIoctlPassThroughQuerySectorWriteScsi(a2, v8, &v21, (ULONGLONG *)&v22, &v23);
    goto LABEL_14;
  }
  v12 = v11 - 24;
  if ( !v12 || (v13 = v12 - 4) == 0 )
  {
    v16 = PmIoctlPassThroughQuerySectorWriteAta(a2, &v21, (ULONGLONG *)&v22, &v23);
    goto LABEL_14;
  }
  v14 = v13 - 20;
  if ( !v14 )
    goto LABEL_13;
  v15 = v14 - 4;
  if ( !v15 )
    goto LABEL_13;
  if ( v15 != 2671548 )
  {
LABEL_16:
    if ( v7 )
    {
      if ( PmIsOverlap((KSPIN_LOCK *)v2, v4, v5) )
      {
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v17 = *((_QWORD *)a2 + 23);
        *(_OWORD *)(v17 - 72) = *(_OWORD *)v17;
        *(_OWORD *)(v17 - 56) = *(_OWORD *)(v17 + 16);
        *(_OWORD *)(v17 - 40) = *(_OWORD *)(v17 + 32);
        *(_QWORD *)(v17 - 24) = *(_QWORD *)(v17 + 48);
        *(_BYTE *)(v17 - 69) = 0;
        v18 = *((_QWORD *)a2 + 23);
        *(_QWORD *)(v18 - 16) = PmSignalCompletion;
        *(_QWORD *)(v18 - 8) = &Event;
        *(_BYTE *)(v18 - 69) = -32;
        --*((_BYTE *)a2 + 67);
        *((_QWORD *)a2 + 23) -= 72LL;
        PmRedirectRequest((KSPIN_LOCK *)v2, a2);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v9 = *((_DWORD *)a2 + 12);
      }
      if ( v9 < 0 )
        goto LABEL_20;
    }
LABEL_21:
    ++*((_BYTE *)a2 + 67);
    *((_QWORD *)a2 + 23) += 72LL;
    return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
  }
  v16 = PmIoctlDsmQuerySectorWrite(a2, &v21, &v22, &v23);
LABEL_14:
  v9 = v16;
  if ( v16 >= 0 )
  {
    v4 = v22;
    v7 = v21;
    v5 = v23;
    goto LABEL_16;
  }
LABEL_20:
  *((_DWORD *)a2 + 12) = v9;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v9;
}
