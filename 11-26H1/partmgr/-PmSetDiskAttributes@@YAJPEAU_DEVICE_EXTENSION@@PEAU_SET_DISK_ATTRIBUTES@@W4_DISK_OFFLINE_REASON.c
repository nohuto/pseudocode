/*
 * XREFs of ?PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON@@@Z @ 0x14000ABBC
 * Callers:
 *     ?PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x14000C620 (-PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     ?PmAttributesPhase2@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14001D0E0 (-PmAttributesPhase2@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmUpdateAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14001DA78 (-PmUpdateAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmValidateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1400235FC (-PmValidateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmAttributesPhase1@@YAJPEAU_DEVICE_EXTENSION@@PEAE@Z @ 0x14002863C (-PmAttributesPhase1@@YAJPEAU_DEVICE_EXTENSION@@PEAE@Z.c)
 *     ?PmIoctlSetDiskAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028CF8 (-PmIoctlSetDiskAttributes@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z @ 0x14000A064 (-PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z.c)
 *     ?PmUpdateOffline@@YAXPEAU_DEVICE_EXTENSION@@E@Z @ 0x14000C9E0 (-PmUpdateOffline@@YAXPEAU_DEVICE_EXTENSION@@E@Z.c)
 *     ?PmSetDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAG_K@Z @ 0x140021A9C (-PmSetDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAG_K@Z.c)
 */

__int64 __fastcall PmSetDiskAttributes(__int64 a1, __int64 a2, int a3)
{
  int v3; // r12d
  NTSTATUS v6; // edi
  unsigned __int64 v7; // rbp
  __int64 v8; // r13
  __int64 v9; // r15
  char v10; // bp
  GUID v11; // xmm0
  BOOL *v12; // rsi
  _BOOL8 v13; // rax
  __int64 v14; // r14
  BOOL v15; // r12d
  __int64 v16; // r8
  KIRQL v17; // r14
  unsigned __int8 v18; // dl

  v3 = a3;
  if ( (*(_DWORD *)(a1 + 516) & 1) != 0 && (*(_DWORD *)(a1 + 516) & 0x4000) != 0
    || (*(_QWORD *)(a1 + 544) != *(_QWORD *)&GUID_NULL.Data1 || *(_QWORD *)(a1 + 552) != *(_QWORD *)GUID_NULL.Data4)
    && (*(_QWORD *)(a1 + 544) != *(_QWORD *)(a2 + 24) || *(_QWORD *)(a1 + 552) != *(_QWORD *)(a2 + 32)) )
  {
    return (unsigned int)-1073741790;
  }
  v6 = 0;
  if ( *(_BYTE *)(a2 + 4) )
  {
    v7 = *(_QWORD *)(a2 + 16) & *(_QWORD *)(a2 + 8) | ~*(_QWORD *)(a2 + 16) & *(_QWORD *)(a1 + 536);
    v6 = PmSetDeviceParameter((struct _DEVICE_EXTENSION *)a1, (unsigned __int16 *)a2, v7);
    if ( v6 < 0 )
      return (unsigned int)v6;
    *(_QWORD *)(a1 + 536) = v7;
  }
  v8 = *(_QWORD *)(a1 + 528);
  v9 = v8 & ~*(_QWORD *)(a2 + 16) | *(_QWORD *)(a2 + 8) & *(_QWORD *)(a2 + 16);
  v10 = v9 ^ v8;
  *(_QWORD *)(a1 + 528) = v9;
  if ( *(_BYTE *)(a2 + 5) )
    v11 = GUID_NULL;
  else
    v11 = *(GUID *)(a2 + 24);
  v12 = (BOOL *)(a1 + 512);
  *(GUID *)(a1 + 544) = v11;
  if ( (v10 & 4) != 0 || *v12 == 2 )
  {
    v13 = *v12;
    v14 = (*(_DWORD *)(a1 + 528) & 4) != 0LL ? 496LL : 480LL;
    v15 = (*(_QWORD *)(a1 + 528) & 4LL) != 0;
    if ( v13 != 2 )
    {
      v6 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 16 * v13 + 480), 0);
      if ( v6 < 0 )
        return (unsigned int)v6;
      *v12 = 2;
    }
    v6 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v14 + a1), 1u);
    if ( v6 < 0 )
      return (unsigned int)v6;
    *v12 = v15;
    v3 = a3;
  }
  if ( v8 != v9 )
  {
    if ( (v10 & 2) != 0 )
      _InterlockedExchange((volatile __int32 *)(a1 + 524), (*(_QWORD *)(a1 + 528) & 2) == 0);
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
    if ( (v10 & 1) != 0 )
    {
      if ( (*(_QWORD *)(a1 + 528) & 1) != 0 )
      {
        v18 = 1;
        *(_DWORD *)(a1 + 516) |= 0x10u;
        *(_DWORD *)(a1 + 520) = v3;
      }
      else
      {
        *(_QWORD *)(a1 + 516) = *(_DWORD *)(a1 + 516) & 0xFFFFFFEF;
        v18 = 0;
      }
      PmUpdateOffline((struct _DEVICE_EXTENSION *)a1, v18);
    }
    *(_DWORD *)(a1 + 516) |= 0x100000u;
    PmQueueNotificationWorkItem((struct _DEVICE_EXTENSION *)a1, "PmSetDiskAttributes", v16);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v17);
  }
  return (unsigned int)v6;
}
