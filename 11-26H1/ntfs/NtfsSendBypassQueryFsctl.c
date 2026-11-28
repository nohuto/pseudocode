/*
 * XREFs of NtfsSendBypassQueryFsctl @ 0x140225C30
 * Callers:
 *     NtfsBypassIoStreamResume @ 0x1400C4378 (NtfsBypassIoStreamResume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FsLibSetBypassFailure @ 0x1400BCA64 (FsLibSetBypassFailure.c)
 */

__int64 __fastcall NtfsSendBypassQueryFsctl(__int64 a1, _FILE_OBJECT *a2, __int64 a3)
{
  PDEVICE_OBJECT RelatedDeviceObject; // r15
  __int64 v7; // rdx
  __int64 Irp; // rax
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // ebx
  unsigned int v15; // r8d
  __int64 v16; // r8
  __int64 v17; // r8
  struct _KEVENT Event; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v19; // [rsp+48h] [rbp-B8h] BYREF
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v21[88]; // [rsp+70h] [rbp-90h] BYREF

  memset(&Event, 0, sizeof(Event));
  v19 = 0LL;
  memset(&v21[2], 0, 0x158uLL);
  v21[0] = 3;
  v21[1] = 1;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(a2);
  LOBYTE(v7) = *((_BYTE *)RelatedDeviceObject + 76);
  Irp = IoAllocateIrpEx(RelatedDeviceObject, v7, 0LL);
  v9 = Irp;
  if ( Irp )
  {
    v10 = *(_QWORD *)(Irp + 184);
    *(_BYTE *)(v10 - 72) = 14;
    *(_DWORD *)(v10 - 64) = 352;
    *(_DWORD *)(v10 - 56) = 24;
    *(_DWORD *)(v10 - 48) = 590920;
    *(_QWORD *)(Irp + 24) = v21;
    *(_QWORD *)(Irp + 152) = KeGetCurrentThread();
    PriorityInfo.Size = 16;
    *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
    PriorityInfo.IoPriority = IoPriorityNormal;
    if ( IoRetrievePriorityInfo((PIRP)Irp, 0LL, *(PETHREAD *)(Irp + 152), &PriorityInfo) >= 0 )
      IoSetIoPriorityHint((PIRP)v9, PriorityInfo.IoPriority);
    *(_QWORD *)(v10 - 32) = RelatedDeviceObject;
    v11 = *(_QWORD *)(v9 + 184);
    *(_BYTE *)(v11 - 72) = 13;
    *(_QWORD *)(v11 - 24) = a2;
    *(_QWORD *)(v9 + 72) = &v19;
    v12 = *(_QWORD *)(v9 + 184);
    *(_QWORD *)(v12 - 16) = NtfsDsmMapOrAllocationCompletionRoutine;
    *(_QWORD *)(v12 - 8) = &Event;
    *(_BYTE *)(v12 - 69) = -32;
    --*(_BYTE *)(v9 + 67);
    *(_QWORD *)(v9 + 184) -= 72LL;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v13 = (*(__int64 (__fastcall **)(PDEVICE_OBJECT, __int64))(*((_QWORD *)RelatedDeviceObject + 1) + 216LL))(
            RelatedDeviceObject,
            v9);
    if ( v13 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v13 = *(_DWORD *)(v9 + 48);
    }
    IoFreeIrp((PIRP)v9);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (v13 & 0x80000000) == 0 )
    {
      if ( v21[6] < 0 )
      {
        v16 = LOWORD(v21[7]);
        *(_WORD *)(a3 + 4) = v21[7];
        memmove((void *)(a3 + 6), (char *)&v21[7] + 2, 2 * v16);
        v17 = HIWORD(v21[23]);
        *(_WORD *)(a3 + 70) = HIWORD(v21[23]);
        memmove((void *)(a3 + 72), &v21[24], 2 * v17);
      }
    }
    else if ( !*(_DWORD *)a3 )
    {
      *(_WORD *)(a3 + 4) = 16;
      *(_DWORD *)a3 = v13;
      *(_OWORD *)(a3 + 6) = *(_OWORD *)L"ntfs.sys";
      *(_WORD *)(a3 + 70) = 86;
      *(_WORD *)(a3 + 4) = 8;
      *(_OWORD *)(a3 + 72) = *(_OWORD *)L"The FSCTL_MANAGE_BYPASS_IO operation failed";
      *(_OWORD *)(a3 + 88) = *(_OWORD *)L"L_MANAGE_BYPASS_IO operation failed";
      *(_OWORD *)(a3 + 104) = *(_OWORD *)L"_BYPASS_IO operation failed";
      *(_OWORD *)(a3 + 120) = *(_OWORD *)L"IO operation failed";
      *(_OWORD *)(a3 + 136) = *(_OWORD *)L"tion failed";
      *(_DWORD *)(a3 + 152) = *(_DWORD *)L"led";
      *(_WORD *)(a3 + 156) = ReasonBypassFsctlFailed_buffer[42];
      *(_WORD *)(a3 + 70) = 43;
    }
    if ( NtfsStatusDebugFlags
      && v13
      && v13 != 294
      && v13 - 298 > 1
      && v13 < 0xFFFFFFED
      && v13 != -1073741608
      && v13 != -1073741802
      && v13 != -1073741807
      && v13 + 2147483643 > 1
      && v13 != 259 )
    {
      v15 = 4721024;
LABEL_21:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v15);
    }
  }
  else
  {
    v13 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x121298u);
    FsLibSetBypassFailure(a3, -1073741670, (__int64)&NtfsDriverName, (__int64)L"VX");
    if ( NtfsStatusDebugFlags )
    {
      v15 = 4720938;
      goto LABEL_21;
    }
  }
  return v13;
}
