/*
 * XREFs of KeRevertToUserMultipleGroupAffinityThread
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     PsRevertToUserMultipleGroupAffinityThread
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetSystemAffinityThread
 *     memset_0
 */

void __fastcall KeRevertToUserMultipleGroupAffinityThread(__int64 a1, __int16 a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // r14
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned __int16 Count; // dx
  unsigned __int16 *v8; // rsi
  char v9; // al
  char v10; // al
  _WORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _SINGLE_LIST_ENTRY *v14; // r8
  char v15; // al
  unsigned __int16 *v16; // r9
  unsigned int UserIdealProcessor; // edx
  unsigned __int16 i; // cx
  struct _KAFFINITY_EX *v19; // r8
  _KSCHEDULING_GROUP_POLICY v20; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v21; // [rsp+70h] [rbp+18h] BYREF

  v21 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->MiscFlags & 8) == 0 )
  {
    return;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v20.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v20);
    }
    while ( CurrentThread->ThreadLock );
  }
  Next = CurrentThread->SystemAffinityTokenListHead.Next;
  Count = KeActiveProcessors.Count;
  if ( Next )
  {
    CurrentThread->SystemAffinityTokenListHead = (_SINGLE_LIST_ENTRY)Next->Next;
  }
  v8 = *(unsigned __int16 **)(a1 + 24);
  if ( *v8 > Count
    || v8[1] < Count
    || (v9 = *(_BYTE *)(a1 + 19), (v9 & 1) == 0)
    || Next != (struct _SINGLE_LIST_ENTRY *)a1 )
  {
    KeBugCheckEx(0x1E8u, (ULONG_PTR)CurrentThread, 1uLL, 0LL, 0LL);
  }
  if ( *(_BYTE *)(a1 + 18) == 1 )
  {
    *(_BYTE *)(a1 + 18) = v9 & 2;
  }
  memset_0(v8 + 4, 0, 8LL * *v8);
  *v8 = 1;
  v10 = *(_BYTE *)(a1 + 18);
  if ( v10 )
  {
    if ( v10 != 2 )
    {
      goto LABEL_31;
    }
    if ( (*(_BYTE *)(a1 + 19) & 2) == 0 )
    {
      KeBugCheckEx(0x1E8u, (ULONG_PTR)CurrentThread, 3uLL, 0LL, 0LL);
    }
    v11 = *(_WORD **)(a1 + 24);
    v12 = *(unsigned __int16 *)(a1 + 16);
    v13 = *(_QWORD *)(a1 + 8);
    if ( *v11 <= (unsigned __int16)v12 )
    {
      if ( v11[1] <= (unsigned __int16)v12 )
      {
        goto LABEL_31;
      }
      *v11 = v12 + 1;
    }
    *(_QWORD *)&v11[4 * v12 + 4] |= v13;
  }
  else
  {
    v14 = CurrentThread->SystemAffinityTokenListHead.Next;
    if ( v14 )
    {
      v15 = BYTE2(v14[2].Next);
      if ( v15 && v15 != 2 )
      {
        KeBugCheckEx(0x1E8u, (ULONG_PTR)CurrentThread, 2uLL, 0LL, 0LL);
      }
      RtlpCopyAffinityEx(
        *(struct _KAFFINITY_EX **)(a1 + 24),
        *(_WORD *)(*(_QWORD *)(a1 + 24) + 2LL),
        (struct _KAFFINITY_EX *)v14[3].Next);
    }
  }
LABEL_31:
  v16 = *(unsigned __int16 **)(a1 + 24);
  UserIdealProcessor = 2048;
  for ( i = 0; i < *v16; ++i )
  {
    if ( *(_QWORD *)&v16[4 * i + 4] )
    {
      goto LABEL_36;
    }
  }
  RtlpCopyAffinityEx(*(struct _KAFFINITY_EX **)(a1 + 24), v16[1], CurrentThread->UserAffinity);
  UserIdealProcessor = CurrentThread->UserIdealProcessor;
  CurrentThread->MiscFlags &= ~8u;
LABEL_36:
  v19 = *(struct _KAFFINITY_EX **)(a1 + 24);
  v21 = 0LL;
  KiSetSystemAffinityThread(CurrentThread, CurrentPrcb, v19, 0LL, UserIdealProcessor, (__int64 *)&v21);
  KiProcessDeferredReadyList(CurrentPrcb, &v21, CurrentIrql);
}
