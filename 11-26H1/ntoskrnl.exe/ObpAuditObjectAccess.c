/*
 * XREFs of ObpAuditObjectAccess
 * Callers:
 *     NtWriteFile
 *     ObReferenceFileObjectForWrite
 * Callees:
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExpBlockOnLockedHandleEntry
 *     ExpGetHandleExtraInfo
 *     KeLeaveCriticalRegionThread
 *     OBJECT_HEADER_TO_AUDIT_INFO
 *     SeOperationAuditAlarm
 */

char __fastcall ObpAuditObjectAccess(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  _DWORD *HandleExtraInfo; // r14
  struct _KTHREAD *CurrentThread; // rbp
  char v11; // bl
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  void **v15; // rax
  unsigned int v16; // r8d
  void *v17; // r10
  __int64 v18; // rcx
  signed __int32 v20[12]; // [rsp+0h] [rbp-78h] BYREF
  void *v21; // [rsp+30h] [rbp-48h]

  if ( !*(_DWORD *)(a1 + 4) )
  {
    return 1;
  }
  HandleExtraInfo = (_DWORD *)ExpGetHandleExtraInfo((unsigned int *)a1, a2);
  if ( !HandleExtraInfo )
  {
    return 1;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v11 = 1;
  do
  {
    while ( 1 )
    {
      _m_prefetchw(a3);
      v12 = *a3;
      if ( (*a3 & 1) != 0 )
      {
        break;
      }
      if ( !v12 )
      {
        v11 = 0;
        goto LABEL_13;
      }
      ExpBlockOnLockedHandleEntry(a1, a3, v12);
    }
  }
  while ( v12 != _InterlockedCompareExchange64(a3, v12 - 1, v12) );
  _m_prefetchw(HandleExtraInfo);
  if ( a4 == ExGetHandlePointer(a3) )
  {
    v14 = a5 & *HandleExtraInfo;
    if ( (a5 & *HandleExtraInfo) != 0 )
    {
      *HandleExtraInfo &= ~a5;
      v15 = (void **)OBJECT_HEADER_TO_AUDIT_INFO(a4, v13, v14);
      if ( v15 )
      {
        v17 = *v15;
      }
      v21 = v17;
      v20[8] = v16;
      v18 = a4 >> 8;
      LOBYTE(v18) = ObHeaderCookie ^ *(_BYTE *)(a4 + 24) ^ BYTE1(a4);
      SeOperationAuditAlarm(
        v18,
        (volatile signed __int64 *)(a4 + 48),
        a2,
        (unsigned __int16 *)(ObTypeIndexTable[(unsigned __int8)v18] + 16),
        v16,
        v20[10],
        v17);
    }
  }
  else
  {
    v11 = 0;
  }
  _InterlockedIncrement64(a3);
  _InterlockedOr(v20, 0);
  if ( *(_QWORD *)(a1 + 48) )
  {
    ExfUnblockPushLock(a1 + 48, 0LL);
  }
LABEL_13:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v11;
}
