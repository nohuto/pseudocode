/*
 * XREFs of IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0091F30
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     IPSecDeRefItomIf @ 0x1C0091278 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C00912C8 (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C00913DC (IPSecSetOffloadInterfaceParams.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C0208648 (IPsecDeleteAllSasOffloadedOnInterface.c)
 */

void __fastcall IPSecNlClientTaskOffloadDeleteInterface(__int64 a1)
{
  __int64 v1; // rbx
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  unsigned int v9; // edi
  __int64 v10; // rcx
  TraceLoggingHProvider v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v13; // [rsp+80h] [rbp+8h] BYREF
  __int64 *v14; // [rsp+88h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v13);
  v3 = IPSecSearchItomInterfaceOnLuid((__int64 *)(v1 + 16));
  v14 = v3;
  v5 = (__int64)v3;
  if ( !v3 )
  {
    WfpReportSysErrorAsNtStatus(v4, (int)"IPSecNlClientTaskOffloadDeleteInterface", -1073741275);
LABEL_12:
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v13);
    return;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3 + 2, &LockHandle);
  if ( (*(_DWORD *)(v5 + 196))-- != 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_12;
  }
  if ( *(_QWORD *)(v5 + 32) != v5 + 32 )
    IPsecDeleteAllSasOffloadedOnInterface(v5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v7 = *(_QWORD *)v5;
  v8 = *(_QWORD **)(v5 + 8);
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || *v8 != v5 )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v13);
  v9 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  IPSecSetOffloadInterfaceParams(v10, 2, 0LL, 0LL, 0, 0, 0, 0LL, v5);
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11LL,
      &WPP_1dfbec2c95c8047b5855c57cc37247b2_Traceguids,
      v9,
      dword_1C01C2B44);
  }
  IPSecDeRefItomIf((__int64)v11, (__int64)&v14);
}
