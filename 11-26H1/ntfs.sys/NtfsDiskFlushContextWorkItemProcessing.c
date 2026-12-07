/*
 * XREFs of NtfsDiskFlushContextWorkItemProcessing
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LfsSetDurableLsn
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 */

void __fastcall NtfsDiskFlushContextWorkItemProcessing(__int64 a1)
{
  KIRQL v1; // al
  _QWORD *v2; // rbx
  KIRQL v3; // dl
  _QWORD *v4; // rcx
  PVOID *v5; // rax
  __int64 v6; // rcx
  _OWORD *v7; // rax
  LPCGUID v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  const GUID *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // [rsp+20h] [rbp-38h]
  LPCGUID ActivityId[3]; // [rsp+30h] [rbp-28h] BYREF

  memset(ActivityId, 0, sizeof(ActivityId));
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x2000000) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(a1, &flush_c7194);
  }
  while ( 1 )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v2 = Entry;
    v3 = v1;
    if ( Entry == &Entry )
    {
      v2 = 0LL;
      byte_140099A30 = 0;
    }
    else
    {
      v4 = *(_QWORD **)Entry;
      if ( *(PVOID *)(*(_QWORD *)Entry + 8LL) != Entry || (v5 = (PVOID *)*((_QWORD *)Entry + 1), *v5 != Entry) )
      {
        __fastfail(3u);
      }
      *v5 = v4;
      v4[1] = v5;
    }
    KeReleaseSpinLock(&SpinLock, v3);
    if ( !v2 )
    {
      break;
    }
    v7 = (_OWORD *)v2[5];
    if ( v7 )
    {
      *(_OWORD *)&ActivityId[1] = *v7;
      ActivityId[0] = (LPCGUID)&ActivityId[1];
      v8 = IoSetActivityIdThread((LPCGUID)&ActivityId[1]);
    }
    else
    {
      ActivityId[0] = 0LL;
      v8 = IoSetActivityIdThread(0LL);
    }
    v11 = v8;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v16) = 5;
      McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_START, ActivityId[0], v10, v16);
    }
    v12 = v2[2];
    if ( v12 )
    {
      if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
      {
        v13 = *(_QWORD *)(v12 + 232);
        if ( v13 )
        {
          LfsSetDurableLsn(v13, v2[3]);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v2[2] + 284LL));
    }
    ExFreeToLookasideListEx(&NtfsDiskFlushContextLookasideList, v2);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v16) = 5;
      McTemplateK0pq_EtwWriteTransfer(v14, &WORKITEM_COMPLETE, ActivityId[0], v15, v16);
    }
    IoClearActivityIdThread(v11);
  }
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x2000000) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(v6, (const EVENT_DESCRIPTOR *)&flush_c7222);
  }
}
