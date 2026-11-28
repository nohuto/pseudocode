/*
 * XREFs of NtfsDiskFlushContextWorkItemProcessing @ 0x1C001B170
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     WPP_SF_ @ 0x1C0024644 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     LfsSetDurableLsn @ 0x1C00F2AAC (LfsSetDurableLsn.c)
 */

void NtfsDiskFlushContextWorkItemProcessing()
{
  KIRQL v0; // al
  _QWORD *v1; // rbx
  _QWORD *v2; // rdx
  PVOID *v3; // rcx
  __int128 *v4; // rax
  __int128 *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int128 *v11; // [rsp+30h] [rbp-28h]
  __int128 v12; // [rsp+38h] [rbp-20h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_962b721598b4c701c7e0b8b69a12dfbd_Traceguids);
  }
  while ( 1 )
  {
    v0 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v1 = Entry;
    if ( Entry == &Entry )
    {
      v1 = 0LL;
      byte_1C00710A8 = 0;
    }
    else
    {
      v2 = *(_QWORD **)Entry;
      v3 = (PVOID *)*((_QWORD *)Entry + 1);
      if ( *(PVOID *)(*(_QWORD *)Entry + 8LL) != Entry || *v3 != Entry )
        __fastfail(3u);
      *v3 = v2;
      v2[1] = v3;
    }
    KeReleaseSpinLock(&SpinLock, v0);
    if ( !v1 )
      break;
    v4 = (__int128 *)v1[5];
    if ( v4 )
    {
      v5 = &v12;
      v12 = *v4;
    }
    else
    {
      v5 = 0LL;
    }
    v11 = v5;
    v7 = IoSetActivityIdThread(v5);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
      Template_pq(v6, &WORKITEM_START, v11);
    v8 = v1[2];
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        v9 = *(_QWORD *)(v8 + 216);
        if ( v9 )
          LfsSetDurableLsn(v9, v1[3]);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v1[2] + 264LL));
    }
    ExFreeToNPagedLookasideList(&NtfsDiskFlushContextLookasideList, v1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
      Template_pq(v10, &WORKITEM_COMPLETE, v11);
    IoClearActivityIdThread(v7);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_962b721598b4c701c7e0b8b69a12dfbd_Traceguids);
  }
}
