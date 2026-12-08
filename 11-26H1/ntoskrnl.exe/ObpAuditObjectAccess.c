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

char __fastcall ObpAuditObjectAccess(__int64 a1, unsigned __int64 a2, __int64 *a3, unsigned __int64 a4, int a5)
{
  _DWORD *HandleExtraInfo; // r14
  struct _KTHREAD *CurrentThread; // rbp
  char v11; // bl
  __int64 v12; // r8
  void **v13; // rax
  unsigned int v14; // r8d
  void *v15; // r10
  unsigned __int64 v16; // rcx
  signed __int32 v18[12]; // [rsp+0h] [rbp-78h] BYREF
  void *v19; // [rsp+30h] [rbp-48h]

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
    if ( (a5 & *HandleExtraInfo) != 0 )
    {
      *HandleExtraInfo &= ~a5;
      v13 = (void **)OBJECT_HEADER_TO_AUDIT_INFO(a4);
      if ( v13 )
      {
        v15 = *v13;
      }
      v19 = v15;
      v18[8] = v14;
      v16 = a4 >> 8;
      LOBYTE(v16) = ObHeaderCookie ^ *(_BYTE *)(a4 + 24) ^ BYTE1(a4);
      SeOperationAuditAlarm(
        v16,
        (volatile signed __int64 *)(a4 + 48),
        a2,
        (unsigned __int16 *)(ObTypeIndexTable[(unsigned __int8)v16] + 16),
        v14,
        v18[10],
        v15);
    }
  }
  else
  {
    v11 = 0;
  }
  _InterlockedIncrement64(a3);
  _InterlockedOr(v18, 0);
  if ( *(_QWORD *)(a1 + 48) )
  {
    ExfUnblockPushLock(a1 + 48, 0LL);
  }
LABEL_13:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v11;
}
