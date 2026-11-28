/*
 * XREFs of IPSecNlClientTaskOffloadDeleteInterface @ 0x1401A0EE0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x140118E2C (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecDeRefItomIf @ 0x140123704 (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x140127884 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecAcquireLockItomIf @ 0x140131B8C (IPSecAcquireLockItomIf.c)
 *     IPSecRemoveEntryFromItomIfdb @ 0x140156460 (IPSecRemoveEntryFromItomIfdb.c)
 *     IPSecStoreNlInterface @ 0x14019D1A8 (IPSecStoreNlInterface.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x14027219C (IPsecDeleteAllSasOffloadedOnInterface.c)
 */

void __fastcall IPSecNlClientTaskOffloadDeleteInterface(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rbx
  int v7; // edi
  __int64 v8; // rcx
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v12; // [rsp+90h] [rbp+20h] BYREF
  __int64 *v13; // [rsp+98h] [rbp+28h] BYREF

  v1 = *a1;
  v2 = a1[1];
  *(_WORD *)&v12.OldIrql = 0;
  v12.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireFastWriteLock(&gItomIfdbLock, &v12);
  v4 = IPSecSearchItomInterfaceOnLuid((_QWORD *)(v2 + 16));
  v13 = v4;
  v6 = v4;
  if ( v4 )
  {
    IPSecAcquireLockItomIf((__int64)v4, &LockHandle);
    if ( v6[9] && v6[8] )
    {
      IPSecStoreNlInterface((__int64)v6, 0LL, *(_WORD *)(v1 + 40));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      WfpReleaseFastWriteLock(&gItomIfdbLock, &v12);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids,
          *(_DWORD *)(a1[1] + 8),
          *(unsigned __int16 *)(v1 + 40));
      }
    }
    else
    {
      if ( (__int64 *)v6[4] != v6 + 4 )
        IPsecDeleteAllSasOffloadedOnInterface(v6);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IPSecRemoveEntryFromItomIfdb(v6);
      WfpReleaseFastWriteLock(&gItomIfdbLock, &v12);
      v7 = *(_DWORD *)(a1[1] + 8);
      IPSecSetOffloadInterfaceParams(v8, 2, 0LL, 0LL, 0, 0, 0, 0LL, *(_WORD *)(v1 + 40), (__int64)v6);
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        LODWORD(v10) = dword_140232924;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids,
          v7,
          v10);
      }
      IPSecDeRefItomIf((__int64)v9, (__int64)&v13);
    }
  }
  else
  {
    WfpReportSysErrorAsNtStatus(v5, (int)"IPSecNlClientTaskOffloadDeleteInterface", -1073741275);
    WfpReleaseFastWriteLock(&gItomIfdbLock, &v12);
  }
}
