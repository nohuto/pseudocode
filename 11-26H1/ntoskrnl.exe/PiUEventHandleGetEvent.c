/*
 * XREFs of PiUEventHandleGetEvent
 * Callers:
 *     PiUEventHandleIoctl
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     McTemplateK0qqzqqtjqzjzttx_EtwWriteTransfer
 *     PiUEventCopyEventData
 *     PiUEventDereferenceEventEntry
 *     PiUEventFreeProcessImagePath
 *     PiUEventGatherEventData
 *     PiUEventGetProcessImagePath
 *     PiUEventMovePendingEventToSynchronousQueue
 *     PiUEventNotifyClientPendingEvent
 */

__int64 __fastcall PiUEventHandleGetEvent(PFILE_OBJECT a1, _DWORD *a2, int a3, unsigned int a4, IO_STATUS_BLOCK *a5)
{
  char *FsContext2; // rbp
  unsigned int *v8; // r13
  int v9; // r15d
  _FAST_MUTEX *v10; // rcx
  unsigned int v11; // esi
  __int64 *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r13
  __int64 *v15; // rax
  __int64 v16; // r10
  __int64 v17; // rcx
  const WCHAR *v19; // rcx
  int v20; // eax
  const wchar_t *v21; // rax
  const wchar_t *v22; // [rsp+90h] [rbp-78h]
  __int64 v23; // [rsp+98h] [rbp-70h]
  char v24; // [rsp+A0h] [rbp-68h]
  const wchar_t *v25; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-58h] BYREF
  const WCHAR *v27; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int *v28; // [rsp+C0h] [rbp-48h]
  PVOID P; // [rsp+110h] [rbp+8h] BYREF
  int v30; // [rsp+120h] [rbp+18h]

  v30 = a3;
  FsContext2 = (char *)a1->FsContext2;
  if ( FsContext2 && a2 && a4 > 4 )
  {
    v8 = a2 + 1;
    v9 = 0;
    *a2 = 0;
    v10 = (_FAST_MUTEX *)*((_QWORD *)FsContext2 + 2);
    v11 = a4 - 4;
    v28 = a2 + 1;
    ExAcquireFastMutex(v10);
    v12 = (__int64 *)*((_QWORD *)FsContext2 + 14);
    while ( v12 != (__int64 *)(FsContext2 + 112) && v9 >= 0 )
    {
      v9 = PiUEventCopyEventData((__int64)v8, v11, v12[3]);
      if ( v9 < 0 )
      {
        if ( !*a2 )
        {
          a5->Information = 0LL;
          KeReleaseGuardedMutex(*((PKGUARDED_MUTEX *)FsContext2 + 2));
          return (unsigned int)v9;
        }
        break;
      }
      v13 = *v8;
      v30 = v13;
      if ( (unsigned int)v13 > v11 )
      {
        v9 = -1073741789;
      }
      else
      {
        v28 = (unsigned int *)((char *)v8 + v13);
      }
      ++*a2;
      v14 = *v12;
      if ( *(_BYTE *)(v12[3] + 76) )
      {
        PiUEventMovePendingEventToSynchronousQueue((__int64)FsContext2, v12);
      }
      else
      {
        v27 = 0LL;
        v23 = 0LL;
        v26 = 0LL;
        v22 = 0LL;
        v25 = 0LL;
        P = 0LL;
        if ( *(__int64 **)(v14 + 8) != v12 || (v15 = (__int64 *)v12[1], (__int64 *)*v15 != v12) )
        {
          __fastfail(3u);
        }
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        --*((_DWORD *)FsContext2 + 32);
        if ( byte_140EF466C < 0 || (byte_140EF466C & 2) != 0 )
        {
          v16 = v12[3];
          v17 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - v12[2]) / 10000;
          v24 = v17;
          if ( *(_BYTE *)(v16 + 76) )
          {
            if ( v17 > (unsigned __int16)PiUEventSyncEventTimeMs )
            {
              PiUEventGatherEventData(v16, &v27, &v26, &v25);
              PiUEventGetProcessImagePath(*((void **)FsContext2 + 6), &P);
              if ( (byte_140EF466C & 2) != 0 )
              {
                McTemplateK0qqzqqtjqzjzttx_EtwWriteTransfer(
                  v12[3],
                  (const EVENT_DESCRIPTOR *)KMPnPEvt_UEvent_DequeueOldSyncEvent,
                  0LL,
                  *((_DWORD *)FsContext2 + 33),
                  *((_DWORD *)FsContext2 + 12),
                  (const wchar_t *)P,
                  *((_DWORD *)FsContext2 + 32),
                  *((_DWORD *)FsContext2 + 34),
                  0,
                  v12[3] + 80,
                  *(_DWORD *)(v12[3] + 96),
                  v27,
                  v26,
                  v25,
                  *(_BYTE *)(v12[3] + 76),
                  0,
                  v24);
              }
              PiUEventFreeProcessImagePath(&P);
            }
          }
          else if ( v17 > (unsigned __int16)PiUEventPendingQueueTimeMs )
          {
            v19 = &word_140B9AE10;
            if ( *(_QWORD *)(v16 + 64) )
            {
              v19 = *(const WCHAR **)(v16 + 64);
            }
            v20 = *(_DWORD *)(v16 + 96);
            v27 = v19;
            if ( v20 == 3 )
            {
              v21 = (const wchar_t *)(v16 + 136);
LABEL_33:
              v22 = v21;
            }
            else
            {
              switch ( v20 )
              {
                case 1:
                case 4:
                case 8:
                case 9:
                case 10:
                case 11:
                  v21 = (const wchar_t *)(v16 + 128);
                  goto LABEL_33;
                case 2:
                  v23 = v16 + 128;
                  v21 = (const wchar_t *)(v16 + 144);
                  goto LABEL_33;
                case 6:
                  v21 = (const wchar_t *)(v16 + 132);
                  goto LABEL_33;
                case 7:
                  v23 = v16 + 128;
                  break;
                default:
                  break;
              }
            }
            PiUEventGetProcessImagePath(*((void **)FsContext2 + 6), &P);
            if ( byte_140EF466C < 0 )
            {
              McTemplateK0qqzqqtjqzjzttx_EtwWriteTransfer(
                v12[3],
                (const EVENT_DESCRIPTOR *)KMPnPEvt_UEvent_DequeueOldAsyncEvent,
                0LL,
                *((_DWORD *)FsContext2 + 33),
                *((_DWORD *)FsContext2 + 12),
                (const wchar_t *)P,
                *((_DWORD *)FsContext2 + 32),
                *((_DWORD *)FsContext2 + 34),
                0,
                v12[3] + 80,
                *(_DWORD *)(v12[3] + 96),
                v27,
                v23,
                v22,
                *(_BYTE *)(v12[3] + 76),
                0,
                v24);
            }
            if ( P )
            {
              if ( P != L"unknown" )
              {
                ExFreePoolWithTag(P, 'YpnP');
              }
            }
          }
        }
        PiUEventDereferenceEventEntry((_QWORD *)v12[3]);
        ExFreePoolWithTag(v12, 'YpnP');
      }
      v11 -= v30;
      v12 = (__int64 *)v14;
      v8 = v28;
    }
    KeReleaseGuardedMutex(*((PKGUARDED_MUTEX *)FsContext2 + 2));
    if ( v9 == -1073741789 )
    {
      v9 = 0;
      PiUEventNotifyClientPendingEvent((__int64)FsContext2);
    }
    a5->Information = a4 - v11;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v9;
}
