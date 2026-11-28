/*
 * XREFs of LfsAllocateSpanningBuffer @ 0x1C0092244
 * Callers:
 *     LfsFindLogRecord @ 0x1C0095978 (LfsFindLogRecord.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0011BEC (LfsReleaseLfcb.c)
 */

PVOID __fastcall LfsAllocateSpanningBuffer(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  PVOID PoolWithTag; // rdi
  char v4; // si
  SIZE_T v5; // r12
  struct _KTHREAD *CurrentThread; // r15
  char v8; // r14
  int v10; // eax

  v2 = *(_QWORD *)(a1 + 544);
  PoolWithTag = 0LL;
  v4 = 0;
  v5 = a2;
  while ( 1 )
  {
    if ( (unsigned int)v5 > 0x10000 )
    {
      if ( v4 )
        ExRaiseStatus(-1073741670);
      goto LABEL_9;
    }
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread == *(struct _KTHREAD **)(v2 + 16) )
      break;
    v8 = 1;
    while ( 1 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(v2 + 32));
      if ( !*(_QWORD *)(v2 + 16) )
        break;
      if ( !v4 )
        goto LABEL_8;
      if ( v8 )
      {
        LfsReleaseLfcb(a1);
        v8 = 0;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(v2 + 32));
      KeWaitForSingleObject((PVOID)(v2 + 88), Executive, 0, 0, 0LL);
    }
    PoolWithTag = *(PVOID *)v2;
    *(_DWORD *)(v2 + 24) |= 1u;
    *(_QWORD *)(v2 + 16) = CurrentThread;
    KeClearEvent((PRKEVENT)(v2 + 88));
    if ( !v8 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 456), 1u);
LABEL_8:
    ExReleaseFastMutex((PFAST_MUTEX)(v2 + 32));
LABEL_9:
    if ( !PoolWithTag )
      goto LABEL_22;
LABEL_10:
    v4 = 1;
    if ( PoolWithTag )
      return PoolWithTag;
  }
  v10 = *(_DWORD *)(v2 + 24);
  if ( (v10 & 1) != 0 )
  {
    if ( (v10 & 2) == 0 )
    {
      *(_DWORD *)(v2 + 24) |= 2u;
      return *(PVOID *)(v2 + 8);
    }
    if ( v4 )
      ExRaiseStatus(-1073741670);
LABEL_22:
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v5, 0x5073664Cu);
    goto LABEL_10;
  }
  *(_DWORD *)(v2 + 24) |= 1u;
  return *(PVOID *)v2;
}
