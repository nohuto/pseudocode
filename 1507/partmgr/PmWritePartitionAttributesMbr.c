/*
 * XREFs of PmWritePartitionAttributesMbr @ 0x1C00174B4
 * Callers:
 *     PmSetPartitionAttributesMbr @ 0x1C00069E8 (PmSetPartitionAttributesMbr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 *     PmGetDriveGeometry @ 0x1C00152B0 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmWritePartitionAttributesMbr(__int64 a1, __int64 a2)
{
  _DEVICE_OBJECT *v4; // rcx
  int DriveGeometry; // ebx
  ULONG v6; // ebx
  _QWORD *PoolWithTag; // rax
  void *v8; // rdi
  PIRP v9; // rax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-9h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-1h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp+Fh] BYREF
  int v14; // [rsp+70h] [rbp+27h] BYREF
  __int64 v15; // [rsp+74h] [rbp+2Bh]
  __int64 v16; // [rsp+7Ch] [rbp+33h]
  SIZE_T NumberOfBytes; // [rsp+84h] [rbp+3Bh]

  v14 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v4 = *(_DEVICE_OBJECT **)(a1 + 16);
  LODWORD(NumberOfBytes) = 0;
  DriveGeometry = PmGetDriveGeometry(v4, &v14);
  if ( DriveGeometry >= 0 )
  {
    v6 = NumberOfBytes;
    Timeout.QuadPart = (unsigned int)(2 * NumberOfBytes);
    if ( (unsigned int)NumberOfBytes >= 0x18
      && (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x54416D50u),
          (v8 = PoolWithTag) != 0LL) )
    {
      *(_OWORD *)PoolWithTag = *(_OWORD *)a2;
      PoolWithTag[2] = *(_QWORD *)(a2 + 16);
      memset(PoolWithTag + 3, 0, v6 - 24);
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v9 = IoBuildSynchronousFsdRequest(4u, *(PDEVICE_OBJECT *)(a1 + 16), v8, v6, &Timeout, &Event, &IoStatusBlock);
      if ( v9 )
      {
        *(_BYTE *)(*((_QWORD *)v9 + 23) - 70LL) |= 0x12u;
        DriveGeometry = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 16), v9);
        if ( DriveGeometry == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          DriveGeometry = IoStatusBlock.Status;
        }
      }
      else
      {
        DriveGeometry = -1073741670;
      }
      ExFreePoolWithTag(v8, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)DriveGeometry;
}
