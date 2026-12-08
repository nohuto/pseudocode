/*
 * XREFs of ObpUnlockDirectory
 * Callers:
 *     NtQueryDirectoryObject
 *     NtSetInformationObject
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteNameCheck
 *     ObpInsertOrLocateNamedObject
 *     ObpMarkDirectoryObjectsTemporary
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ObDereferenceObjectDeferDeleteWithTag
 */

_QWORD *__fastcall ObpUnlockDirectory(__int64 a1)
{
  struct _LIST_ENTRY *v2; // rdi
  signed __int64 Flink; // rax
  signed __int64 v4; // r8
  struct _LIST_ENTRY *v5; // rtt

  v2 = (struct _LIST_ENTRY *)(*(_QWORD *)a1 + 296LL);
  _m_prefetchw(v2);
  Flink = (signed __int64)v2->Flink;
  v4 = (signed __int64)&v2->Flink[-1];
  if ( (unsigned __int64)v2->Flink >> 4 <= 1 )
  {
    v4 = 0LL;
  }
  if ( (Flink & 2) != 0
    || (v5 = v2->Flink,
        v5 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v2, v4, Flink)) )
  {
    ExfReleasePushLock(v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  if ( *(_BYTE *)(a1 + 22) )
  {
    ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)a1, 'ULbO');
    *(_BYTE *)(a1 + 22) = 0;
  }
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 21) = 0;
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
