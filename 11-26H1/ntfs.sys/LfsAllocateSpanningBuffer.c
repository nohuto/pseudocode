/*
 * XREFs of LfsAllocateSpanningBuffer
 * Callers:
 *     LfsFindLogRecord
 * Callees:
 *     LfsReleaseLfcb
 */

PVOID __fastcall LfsAllocateSpanningBuffer(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  PVOID PoolWithTag; // rdi
  char v4; // si
  unsigned int i; // eax
  struct _KTHREAD *CurrentThread; // r15
  char v8; // r14
  int v10; // eax
  int v11; // eax

  v2 = *(_QWORD *)(a1 + 552);
  PoolWithTag = 0LL;
  v4 = 0;
  for ( i = a2; ; i = a2 )
  {
    if ( i > 0x10000 )
    {
      if ( v4 )
      {
LABEL_27:
        ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
LABEL_9:
      if ( PoolWithTag )
      {
        goto LABEL_10;
      }
      goto LABEL_17;
    }
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread != *(struct _KTHREAD **)(v2 + 16) )
    {
      v8 = 1;
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v2 + 32));
        if ( !*(_QWORD *)(v2 + 16) )
        {
          break;
        }
        if ( !v4 )
        {
          ExReleaseFastMutex((PFAST_MUTEX)(v2 + 32));
          goto LABEL_17;
        }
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
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 456), 1u);
      }
      ExReleaseFastMutex((PFAST_MUTEX)(v2 + 32));
      goto LABEL_9;
    }
    v10 = *(_DWORD *)(v2 + 24);
    if ( (v10 & 1) == 0 )
    {
      PoolWithTag = *(PVOID *)v2;
      v11 = v10 | 1;
      goto LABEL_14;
    }
    if ( (v10 & 2) == 0 )
    {
      break;
    }
    if ( v4 )
    {
      goto LABEL_27;
    }
LABEL_17:
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, a2, 'PsfL');
LABEL_10:
    v4 = 1;
    if ( PoolWithTag )
    {
      return PoolWithTag;
    }
  }
  PoolWithTag = *(PVOID *)(v2 + 8);
  v11 = v10 | 2;
LABEL_14:
  *(_DWORD *)(v2 + 24) = v11;
  return PoolWithTag;
}
