/*
 * XREFs of PmSetDiskAttributes @ 0x1C0003D5C
 * Callers:
 *     PmStartDevice @ 0x1C0003A64 (PmStartDevice.c)
 *     PmOfflineDiskWorkItem @ 0x1C00075B0 (PmOfflineDiskWorkItem.c)
 *     PmValidateIdsMbr @ 0x1C0014130 (PmValidateIdsMbr.c)
 *     PmUpdateAttributes @ 0x1C00142B0 (PmUpdateAttributes.c)
 *     PmIoctlSetDiskAttributes @ 0x1C0014A78 (PmIoctlSetDiskAttributes.c)
 *     PmSetInitialDiskAttributes @ 0x1C0014BC8 (PmSetInitialDiskAttributes.c)
 *     PmValidateIdsGpt @ 0x1C001A34C (PmValidateIdsGpt.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00027D4 (PmWakeupNotificationWorkItem.c)
 *     PmSetDeviceParameter @ 0x1C0019448 (PmSetDeviceParameter.c)
 */

__int64 __fastcall PmSetDiskAttributes(__int64 a1, __int64 a2, int a3)
{
  NTSTATUS v3; // edi
  __int64 v4; // rax
  int v8; // ecx
  unsigned int v9; // r14d
  GUID v10; // xmm0
  KIRQL v11; // r14
  __int64 v13; // rcx
  unsigned int v14; // ebp

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 192) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v4 )
    v4 = *(_QWORD *)(a1 + 200) - *(_QWORD *)GUID_NULL.Data4;
  if ( v4 )
  {
    v13 = *(_QWORD *)(a1 + 192) - *(_QWORD *)(a2 + 24);
    if ( !v13 )
      v13 = *(_QWORD *)(a1 + 200) - *(_QWORD *)(a2 + 32);
    if ( v13 )
      return (unsigned int)-1073741790;
  }
  v8 = *(_DWORD *)(a2 + 16) & *(_DWORD *)(a2 + 8);
  v9 = v8 | *(_DWORD *)(a1 + 176) & ~*(_DWORD *)(a2 + 16);
  if ( *(_BYTE *)(a2 + 4) )
  {
    v14 = v8 | *(_DWORD *)(a1 + 184) & ~*(_DWORD *)(a2 + 16);
    v3 = PmSetDeviceParameter(a1, a2, v14);
    if ( v3 < 0 )
      return (unsigned int)v3;
    *(_QWORD *)(a1 + 184) = v14;
  }
  *(_QWORD *)(a1 + 176) = v9;
  if ( *(_BYTE *)(a2 + 5) )
    v10 = GUID_NULL;
  else
    v10 = *(GUID *)(a2 + 24);
  *(GUID *)(a1 + 192) = v10;
  if ( (*(_BYTE *)(a2 + 16) & 4) != 0 )
  {
    if ( (v9 & 4) != 0 )
    {
      if ( !*(_BYTE *)(a1 + 164) )
      {
        v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 208), 0);
        if ( v3 < 0 )
          return (unsigned int)v3;
        v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 224), 1u);
        if ( v3 < 0 )
          return (unsigned int)v3;
        *(_BYTE *)(a1 + 164) = 1;
      }
    }
    else if ( *(_BYTE *)(a1 + 164) )
    {
      v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 224), 0);
      if ( v3 < 0 )
        return (unsigned int)v3;
      v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 208), 1u);
      if ( v3 < 0 )
        return (unsigned int)v3;
      *(_BYTE *)(a1 + 164) = 0;
    }
  }
  if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
    _InterlockedExchange((volatile __int32 *)(a1 + 160), (*(_BYTE *)(a1 + 176) & 2) == 0);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  if ( (*(_BYTE *)(a2 + 16) & 1) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 176) & 1) != 0 )
    {
      *(_DWORD *)(a1 + 152) |= 8u;
      *(_DWORD *)(a1 + 156) = a3;
    }
    else
    {
      *(_DWORD *)(a1 + 152) &= ~8u;
      *(_DWORD *)(a1 + 156) = 0;
    }
    PmWakeupNotificationWorkItem(a1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v11);
  return (unsigned int)v3;
}
