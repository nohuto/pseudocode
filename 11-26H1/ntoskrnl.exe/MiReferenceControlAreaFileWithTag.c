/*
 * XREFs of MiReferenceControlAreaFileWithTag
 * Callers:
 *     MiCompleteRestrictedImageFault
 *     MiCreateSystemSection
 *     MiEmptyPageAccessLog
 *     MiGatherMappedPages
 *     MiInitializeFlushPacket
 *     MiIssueHardFault
 *     MiLogPageAccess
 *     MiMakeModifiedSystemCachePteValid
 *     MiNotifyUserOfLostData
 *     MiReferenceInPageFile
 *     MiSetPagesModified
 *     MmAccessFault
 *     MmGetFileObjectForSection
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     ObfReferenceObjectWithTag
 *     ObpTraceObjectReferenceIfActive
 */

ULONG_PTR __fastcall MiReferenceControlAreaFileWithTag(__int64 a1, ULONG a2, int a3)
{
  signed __int64 v6; // rbx
  char v7; // r9
  signed __int64 v8; // rax
  ULONG_PTR v9; // rbx
  unsigned int v10; // r9d
  __int64 v12; // rax
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  LONG *v15; // rcx
  KIRQL v16; // bp
  LONG *v17; // rcx

  _m_prefetchw((const void *)(a1 + 64));
  v6 = *(_QWORD *)(a1 + 64);
  v7 = v6;
  if ( (v6 & 0xF) != 0 )
  {
    do
    {
      v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v6 - 1, v6);
      if ( v6 == v8 )
      {
        break;
      }
      v6 = v8;
      v7 = v8;
    }
    while ( (v8 & 0xF) != 0 );
  }
  v9 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v10 = v7 & 0xF;
  if ( v10 > 1 )
  {
    goto LABEL_4;
  }
  if ( v10 )
  {
    v12 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 - 48), 0xFuLL);
    if ( v12 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v9, 0x10uLL, v12 + 15);
    }
    _m_prefetchw((const void *)(a1 + 64));
    v13 = *(_QWORD *)(a1 + 64);
    while ( (v13 & 0xF) == 0 && v9 == (v13 & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v13 + 15, v13);
      if ( v14 == v13 )
      {
        goto LABEL_4;
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v9 - 48), 0xFFFFFFFFFFFFFFF1uLL);
LABEL_4:
    ObpTraceObjectReferenceIfActive(v9 - 48, 1LL, a2);
    if ( v9 )
    {
      return v9;
    }
  }
  v15 = (LONG *)(a1 + 72);
  if ( a3 )
  {
    v16 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(v15);
  }
  else
  {
    v16 = ExAcquireSpinLockShared(v15);
  }
  v9 = *(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v9 )
  {
    ObfReferenceObjectWithTag((PVOID)(*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFFFF0uLL), a2);
  }
  v17 = (LONG *)(a1 + 72);
  if ( v16 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v17);
  }
  else
  {
    ExReleaseSpinLockShared(v17, v16);
  }
  return v9;
}
