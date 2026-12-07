/*
 * XREFs of CmpLogCheckpoint
 * Callers:
 *     CmpCleanupTransactionState
 *     CmpStopRMLog
 *     CmpTransWriteLog
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmListGetNextElement
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 *     memset_0
 */

__int64 __fastcall CmpLogCheckpoint(__int64 a1, __int64 a2, char a3)
{
  char *NextElement; // rax
  NTSTATUS LogFileInformation; // ebx
  CLFS_INFORMATION *Pool2; // rax
  CLFS_INFORMATION *v8; // rdi
  CLFS_INFORMATION *v9; // rax
  CLFS_INFORMATION *v10; // rdi
  void *v12; // rcx
  NTSTATUS v13; // eax
  const CLFS_LSN *v14; // rdi
  CLFS_CONTAINER_ID v15; // ebx
  CLFS_LSN plsn; // [rsp+40h] [rbp-C0h] BYREF
  ULONG pcbInfoBuffer[2]; // [rsp+48h] [rbp-B8h] BYREF
  ULONG pcbWritten; // [rsp+50h] [rbp-B0h] BYREF
  CLFS_LSN pvRestartBuffer; // [rsp+58h] [rbp-A8h] BYREF
  CLFS_LSN plsnNext; // [rsp+60h] [rbp-A0h] BYREF
  CLFS_INFORMATION pinfoBuffer; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+F0h] [rbp-10h] BYREF
  ULONG *v23; // [rsp+110h] [rbp+10h]
  __int64 v24; // [rsp+118h] [rbp+18h]

  *(_QWORD *)pcbInfoBuffer = 0LL;
  plsn.ullOffset = 0xFFFFFFFF00000000uLL;
  plsnNext.ullOffset = 0LL;
  pvRestartBuffer.ullOffset = 0LL;
  pcbWritten = 120;
  memset_0(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  LOCK_TRANSACTION_LIST();
  while ( 1 )
  {
    NextElement = CmListGetNextElement((_QWORD **)(a1 + 16), (_QWORD **)pcbInfoBuffer, 0);
    if ( !NextElement )
    {
      break;
    }
    v14 = (const CLFS_LSN *)(NextElement + 104);
    if ( !ClfsLsnInvalid((const CLFS_LSN *)NextElement + 13) )
    {
      v15 = ClfsLsnContainer((const CLFS_LSN *)(a1 + 120));
      if ( ClfsLsnContainer(v14) == v15 )
      {
        ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
        KeLeaveCriticalRegion();
        return 0LL;
      }
    }
    if ( ClfsLsnInvalid(&plsn) || ClfsLsnLess(v14, &plsn) )
    {
      plsn = *v14;
    }
  }
  LogFileInformation = 0;
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  if ( ClfsLsnInvalid(&plsn) )
  {
    LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(a1 + 88), &pinfoBuffer, &pcbWritten);
    if ( LogFileInformation >= 0 )
    {
      plsn = pinfoBuffer.LastLsn;
    }
  }
  pcbInfoBuffer[0] = 120;
  Pool2 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
  v8 = Pool2;
  if ( Pool2 )
  {
    ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(a1 + 88), Pool2, pcbInfoBuffer);
    ExFreePoolWithTag(v8, 0);
  }
  if ( LogFileInformation >= 0 )
  {
    v12 = *(void **)(a1 + 96);
    pvRestartBuffer = plsn;
    v13 = ClfsWriteRestartArea(
            v12,
            &pvRestartBuffer,
            8u,
            (PCLFS_LSN)((unsigned __int64)&plsn & -(__int64)(a3 != 0)),
            0,
            &pcbWritten,
            &plsnNext);
    LogFileInformation = v13;
    if ( a3 )
    {
      if ( v13 >= 0 )
      {
        *(CLFS_LSN *)(a1 + 120) = plsn;
      }
    }
  }
  pcbInfoBuffer[0] = 120;
  v9 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
  v10 = v9;
  if ( v9 )
  {
    ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(a1 + 88), v9, pcbInfoBuffer);
    ExFreePoolWithTag(v10, 0);
  }
  if ( (unsigned int)dword_140E09FA8 > 5 && (qword_140E09FB8 & 1) != 0 && (qword_140E09FC0 & 1) == qword_140E09FC0 )
  {
    pcbInfoBuffer[0] = LogFileInformation;
    v23 = pcbInfoBuffer;
    v24 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E09FA8,
      (unsigned __int8 *)&dword_140059DD3,
      0LL,
      0LL,
      3u,
      &v22);
  }
  return (unsigned int)LogFileInformation;
}
