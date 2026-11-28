/*
 * XREFs of CreateOneCollectionPdo @ 0x18001A248
 * Callers:
 *     HidpPdoRecreateCollectionPdo @ 0x18003B580 (HidpPdoRecreateCollectionPdo.c)
 *     HidpFdoCreateCollectionPdos @ 0x18003EA04 (HidpFdoCreateCollectionPdos.c)
 * Callees:
 *     TraceLoggingCreatePdoFailed @ 0x180023178 (TraceLoggingCreatePdoFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qcdd @ 0x180023DBC (WPP_RECORDER_AND_TRACE_SF_qcdd.c)
 *     memset @ 0x180028440 (memset.c)
 *     MakeClientPDOName @ 0x18003EF9C (MakeClientPDOName.c)
 */

__int64 __fastcall CreateOneCollectionPdo(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  int v4; // ebx
  __int64 v6; // r12
  __int64 v8; // r15
  ULONG v9; // ebx
  PVOID ClientPDOName; // r14
  unsigned __int32 v12; // esi
  NTSTATUS v13; // eax
  int v14; // edx
  int v15; // r8d
  bool v16; // bl
  bool v17; // bl
  _OWORD *DeviceExtension; // rbp
  PDEVICE_OBJECT v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r15
  KIRQL v23; // al
  ULONG DeviceCharacteristics; // [rsp+20h] [rbp-78h]
  int Exclusive; // [rsp+28h] [rbp-70h]
  int DeviceObject; // [rsp+30h] [rbp-68h]
  ULONG Size; // [rsp+A0h] [rbp+8h]
  PDEVICE_OBJECT v29; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v30; // [rsp+B0h] [rbp+18h]

  v30 = a3;
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(a2 + 152);
  v8 = 424LL * a3;
  v29 = 0LL;
  v9 = v4 + 2328;
  Size = v9;
  ClientPDOName = (PVOID)MakeClientPDOName(a2 + 256, *(unsigned int *)(v8 + v6));
  if ( !ClientPDOName )
    return (unsigned __int32)-1073741801;
  v13 = IoCreateDevice(*(PDRIVER_OBJECT *)a1, v9, 0LL, 0x22u, 0x80u, 0, &v29);
  v12 = v13;
  if ( v13 < 0 )
  {
    TraceLoggingCreatePdoFailed(a2, *(unsigned int *)(v8 + v6), (unsigned int)v13);
    v16 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = v16;
      LOBYTE(v15) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qcdd(
        WPP_GLOBAL_Control->AttachedDevice,
        v14,
        v15,
        *(_QWORD *)(a2 + 672),
        DeviceCharacteristics,
        Exclusive,
        DeviceObject);
    }
LABEL_18:
    if ( ClientPDOName != MmBadPointer )
      ExFreePoolWithTag(ClientPDOName, 0);
    return v12;
  }
  ObfReferenceObject(v29);
  v17 = 1;
  DeviceExtension = v29->DeviceExtension;
  v29->StackSize = *(_BYTE *)(*(_QWORD *)a2 + 76LL) + 1;
  memset(DeviceExtension, 0, Size);
  *DeviceExtension = *(_OWORD *)(a2 - 32);
  *((_QWORD *)DeviceExtension + 2) = *(_QWORD *)(a2 - 32 + 16);
  *((_BYTE *)DeviceExtension + 24) = 1;
  *((_DWORD *)DeviceExtension + 7) = 1164207176;
  *((_DWORD *)DeviceExtension + 10) = *(_DWORD *)(v8 + v6);
  *((_DWORD *)DeviceExtension + 11) = v30;
  v19 = v29;
  *((_QWORD *)DeviceExtension + 12) = a2 - 32;
  *((_QWORD *)DeviceExtension + 10) = v19;
  *((_DWORD *)DeviceExtension + 9) = 1;
  *((_QWORD *)DeviceExtension + 19) = MmBadPointer;
  *((_QWORD *)DeviceExtension + 11) = ClientPDOName;
  ClientPDOName = MmBadPointer;
  *((_DWORD *)DeviceExtension + 28) = *(_DWORD *)(a2 + 364);
  *((_DWORD *)DeviceExtension + 27) = *(_DWORD *)(a2 + 360);
  v20 = *(_DWORD *)(v8 + v6 + 12);
  if ( v20 != 1 )
    v17 = v20 == 2;
  *((_BYTE *)DeviceExtension + 288) = v17;
  *((_BYTE *)DeviceExtension + 289) = 0;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 3), 0x43646948u, 0, 0, 0x20u);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 15);
  v21 = v30;
  *((_QWORD *)DeviceExtension + 16) = 0LL;
  *((_QWORD *)DeviceExtension + 46) = 864000000000LL;
  v22 = (unsigned int)v21;
  *((_DWORD *)DeviceExtension + 34) = 0;
  *(_QWORD *)(*(_QWORD *)(a2 + 272) + 8 * v21 + 8) = v29;
  v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 2040));
  *(_QWORD *)(*(_QWORD *)(a2 + 288) + 8 * v22) = DeviceExtension;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 2040), v23);
  v29->Flags |= 0x2000u;
  v29->Flags |= 0x10u;
  v29->Flags &= ~0x80u;
  if ( a4 && a4 != MmBadPointer )
    *a4 = DeviceExtension + 2;
  if ( MmBadPointer )
    goto LABEL_18;
  return v12;
}
