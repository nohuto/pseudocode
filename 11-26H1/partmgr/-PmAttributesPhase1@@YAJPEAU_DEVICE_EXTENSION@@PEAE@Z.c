/*
 * XREFs of ?PmAttributesPhase1@@YAJPEAU_DEVICE_EXTENSION@@PEAE@Z @ 0x14002863C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON@@@Z @ 0x14000ABBC (-PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON.c)
 *     StRtlFindMSFTIdentifier @ 0x14000F41C (StRtlFindMSFTIdentifier.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?PmGetPersistedAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEA_K@Z @ 0x14001DA1C (-PmGetPersistedAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEA_K@Z.c)
 */

__int64 __fastcall PmAttributesPhase1(struct _DEVICE_EXTENSION *a1, unsigned __int8 *a2)
{
  __int64 v4; // rbx
  bool v5; // zf
  int v6; // ebx
  int PersistedAttributes; // eax
  unsigned int v8; // edi
  __int64 MSFTIdentifier; // rax
  struct _KMUTANT *v10; // r14
  _DWORD v12[4]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int128 v14; // [rsp+48h] [rbp-18h]

  memset(&v12[1], 0, 12);
  v14 = 0LL;
  v4 = *((_QWORD *)PmControlObject + 8);
  *a2 = 0;
  v5 = *((_DWORD *)a1 + 42) == -1;
  v12[0] = 40;
  v13 = -1LL;
  if ( v5 )
  {
    *(_QWORD *)&v12[2] = 7LL;
    v6 = 2;
    return (unsigned int)PmSetDiskAttributes((__int64)a1, (__int64)v12, v6);
  }
  PersistedAttributes = PmGetPersistedAttributes(a1, (unsigned __int16 *)&v12[2]);
  v8 = PersistedAttributes;
  if ( PersistedAttributes >= 0 )
  {
    *((_QWORD *)a1 + 67) = *(_QWORD *)&v12[2];
LABEL_5:
    v6 = 1;
    return (unsigned int)PmSetDiskAttributes((__int64)a1, (__int64)v12, v6);
  }
  if ( PersistedAttributes == -1073741772 )
  {
    if ( *(_BYTE *)(v4 + 440) )
    {
      MSFTIdentifier = StRtlFindMSFTIdentifier(*((_QWORD *)a1 + 31));
      if ( MSFTIdentifier )
      {
        if ( *(_QWORD *)(MSFTIdentifier + 8) == *(_QWORD *)&GUID_BOOT_DISK.Data1
          && *(_QWORD *)(MSFTIdentifier + 16) == *(_QWORD *)GUID_BOOT_DISK.Data4 )
        {
          *(_QWORD *)&v12[2] = 128LL;
          LOBYTE(v12[1]) = 1;
          goto LABEL_5;
        }
      }
    }
    v10 = (struct _KMUTANT *)(v4 + 16);
    v8 = 0;
    KeWaitForSingleObject((PVOID)(v4 + 16), Executive, 0, 0, 0LL);
    if ( *(_DWORD *)(v4 + 160) == 5 )
    {
      *(_QWORD *)&v12[2] = 64LL;
    }
    else
    {
      if ( *(_DWORD *)(v4 + 160) != 6 )
      {
        v6 = 0;
        *a2 = 1;
        goto LABEL_18;
      }
      *(_QWORD *)&v12[2] = 128LL;
    }
    LOBYTE(v12[1]) = 1;
    v6 = 1;
LABEL_18:
    KeReleaseMutex(v10, 0);
    if ( v6 )
      return (unsigned int)PmSetDiskAttributes((__int64)a1, (__int64)v12, v6);
  }
  return v8;
}
