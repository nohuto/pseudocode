/*
 * XREFs of NtfsTagFileForStorageNotification @ 0x14022B034
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1402533A8 (NtfsSendFileTypeNotification.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsTagFileForStorageNotification(__int64 a1, __int64 a2, __int64 *a3, int a4, unsigned __int64 a5)
{
  __int64 result; // rax
  __int64 v10; // r12
  _DWORD *v11; // rdi
  __int64 v12; // r13
  int v13; // esi
  __int64 *v14; // r14
  char v15; // al
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rsi
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  char v23; // [rsp+50h] [rbp-98h]
  NTSTATUS v24; // [rsp+54h] [rbp-94h] BYREF
  int v25; // [rsp+58h] [rbp-90h]
  int v26; // [rsp+5Ch] [rbp-8Ch]
  int v27[2]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v28; // [rsp+68h] [rbp-80h]
  int v29[2]; // [rsp+70h] [rbp-78h] BYREF
  _DWORD *v30; // [rsp+78h] [rbp-70h]
  int v31; // [rsp+80h] [rbp-68h]
  __int64 v32; // [rsp+88h] [rbp-60h]
  struct _KEVENT Event; // [rsp+90h] [rbp-58h] BYREF
  char v35; // [rsp+108h] [rbp+20h]

  v35 = a4;
  result = 0LL;
  v26 = 0;
  v24 = 0;
  memset(&Event, 0, sizeof(Event));
  v30 = 0LL;
  *(_QWORD *)v29 = 0LL;
  *(_QWORD *)v27 = 0LL;
  v10 = 0LL;
  v28 = 0LL;
  if ( !a3[78] )
    return result;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  NtfsAcquireSharedFcb(a1, a3[23], (__int64)a3, 0);
  v11 = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  v30 = v11;
  memset(v11, 0, 0x400uLL);
  *v11 = 28;
  v11[1] = -2147483646;
  v11[3] = 32;
  v11[4] = 28;
  v11[8] = 28;
  v11[9] = a4;
  v11[10] = 1;
  *(_OWORD *)(v11 + 11) = *(_OWORD *)a3[78];
  v11[5] = 64;
  v12 = 0LL;
  v32 = 0LL;
  v13 = 0;
  v25 = 0;
  v14 = a3 + 24;
  while ( 1 )
  {
    v15 = NtfsLookupNtfsMcbEntryWithSyncFlag(
            (LONGLONG)(a3 + 50),
            v12,
            (LONGLONG *)v29,
            (LONGLONG *)v27,
            0LL,
            0LL,
            0LL,
            0LL);
    v23 = v15;
    if ( v13 >= 60 )
      goto LABEL_8;
    if ( v15 )
      goto LABEL_5;
    if ( v13 )
    {
LABEL_8:
      v11[6] = 16 * v13;
      v17 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v17 - 72) = 14;
      v18 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v18 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v18 - 8) = &Event;
      *(_BYTE *)(v18 - 69) = 0;
      *(_BYTE *)(v18 - 69) = 64;
      *(_BYTE *)(v18 - 69) = -64;
      *(_BYTE *)(v18 - 69) = -32;
      v10 = *(_QWORD *)(a2 + 24);
      v28 = v10;
      *(_QWORD *)(a2 + 24) = v11;
      *(_DWORD *)(v17 - 64) = 0;
      *(_DWORD *)(v17 - 56) = v11[6] + 64;
      *(_DWORD *)(v17 - 48) = 2987012;
      *(_QWORD *)(v17 - 40) = 0LL;
      v14 = a3 + 24;
      v19 = a1;
      v26 = NtfsCallStorageDriver(
              a1,
              *(_DEVICE_OBJECT **)(a3[24] + 224),
              (_IRP *)a2,
              a3[24],
              (unsigned __int64)a3,
              0LL,
              &v24);
      v31 = v26;
      if ( v26 < 0 )
        goto LABEL_26;
      if ( v24 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v24 = *(_DWORD *)(a2 + 48);
      }
      else
      {
        KeClearEvent(&Event);
      }
      *(_QWORD *)(a2 + 24) = v10;
      v10 = 0LL;
      v28 = 0LL;
      v13 = 0;
      v25 = 0;
      memset(v11 + 16, 0, 0x3C0uLL);
      v15 = v23;
    }
    if ( !v15 )
      break;
LABEL_5:
    if ( *(_QWORD *)v29 == -1LL )
    {
      v14 = a3 + 24;
    }
    else
    {
      v16 = 2LL * v13;
      *(_QWORD *)&v11[2 * v16 + 16] = *(_QWORD *)v29 << *(_BYTE *)(*v14 + 488);
      *(_QWORD *)&v11[2 * v16 + 18] = *(_QWORD *)v27 << *(_BYTE *)(*v14 + 488);
      v25 = ++v13;
    }
    v12 += *(_QWORD *)v27;
    v32 = v12;
  }
  v20 = (_QWORD *)a3[78];
  v21 = *v20 - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1;
  if ( *v20 == *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1 )
    v21 = v20[1] - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data4;
  if ( !v21 )
  {
    if ( (v35 & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a3[24] + 1440), a5);
    }
    else if ( (v35 & 2) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a3[24] + 1440), -(__int64)a5);
      v22 = a3[24];
      if ( *(__int64 *)(v22 + 1440) < 0 )
        _InterlockedExchange64((volatile __int64 *)(v22 + 1440), 0LL);
    }
  }
  v19 = a1;
LABEL_26:
  NtfsReleaseFcbEx(v19, a3[23], 0);
  if ( v11 == *(_DWORD **)(a2 + 24) )
    *(_QWORD *)(a2 + 24) = v10;
  if ( v11 )
    ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, v11);
  return (unsigned int)v26;
}
