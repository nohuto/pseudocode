/*
 * XREFs of MiMappedPageWriter
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeDelayExecutionThread
 *     KeSetActualBasePriorityThread
 *     KeSetPriorityThread
 *     KeWaitForMultipleObjects
 *     memset_0
 *     MiAllocateModWriterEntry
 *     MiDeleteMappedMdls
 *     MiFreeModWriterEntry
 *     MiGatherMappedPages
 *     MiLockPartitionMappedWriter
 *     MiUnlockPartitionMappedWriter
 */

__int64 __fastcall MiMappedPageWriter(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  KPRIORITY v3; // eax
  int v4; // r15d
  __int64 v5; // rdx
  int v6; // r8d
  unsigned int v7; // ebp
  _QWORD **v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  int v11; // r8d
  _QWORD *ModWriterEntry; // rax
  __int64 v13; // rdi
  unsigned __int32 v14; // eax
  __int64 *v15; // rax
  KWAIT_REASON v16; // r9d
  struct _KWAIT_BLOCK *WaitBlockArray; // rax
  PVOID *v18; // rdx
  ULONG v19; // ecx
  _QWORD *v20; // rax
  _QWORD *v22; // rcx
  __int128 v23; // [rsp+40h] [rbp-4B8h] BYREF
  PVOID Object[18]; // [rsp+50h] [rbp-4A8h] BYREF
  char v25; // [rsp+E0h] [rbp-418h] BYREF
  struct _KWAIT_BLOCK v26; // [rsp+140h] [rbp-3B8h] BYREF

  memset_0(Object, 0, sizeof(Object));
  CurrentThread = KeGetCurrentThread();
  v23 = 0LL;
  v3 = KeSetPriorityThread(CurrentThread, 20);
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 2u;
  v4 = v3;
  v5 = 0LL;
  v6 = 16;
  do
  {
    Object[v5] = (PVOID)(a1 + 8 * (v5 + 2 * (v5 + 481)));
    ++v5;
    --v6;
  }
  while ( v6 );
  v7 = -1;
  Object[17] = (PVOID)(a1 + 936);
  v8 = (_QWORD **)(a1 + 776);
  Object[16] = (PVOID)(a1 + 88);
  KeGetCurrentThread()[1].TrapFrame = (_KTRAP_FRAME *)3;
LABEL_4:
  if ( v7 == -1
    || (v9 = *(_QWORD *)(a1 + 23248), v10 = *(_QWORD *)(a1 + 23456), v9 <= v10)
    || v9 - v10 < 0x10 && !*(_DWORD *)(a1 + 932) )
  {
LABEL_20:
    v16 = WrFreePage;
    WaitBlockArray = &v26;
    v18 = Object;
    v19 = 18;
LABEL_21:
    v7 = KeWaitForMultipleObjects(v19, v18, WaitAny, v16, 0, 0, 0LL, WaitBlockArray);
    goto LABEL_7;
  }
  while ( 1 )
  {
LABEL_7:
    v11 = *(_DWORD *)(a1 + 92);
    if ( !v11 && v7 < 0x10 && *(_QWORD *)(88LL * v7 + a1 + 6016) == 0x3FFFFFFFFFLL )
    {
      goto LABEL_20;
    }
    if ( *(_QWORD *)(a1 + 23248) != *(_QWORD *)(a1 + 23456) )
    {
      if ( *(_DWORD *)(a1 + 768) >= *(_DWORD *)(a1 + 760) )
      {
        v13 = 0LL;
      }
      else
      {
        ModWriterEntry = MiAllocateModWriterEntry(a1, 16LL, 1);
        v13 = (__int64)ModWriterEntry;
        if ( ModWriterEntry )
        {
          *ModWriterEntry = 97LL;
          ModWriterEntry[7] = a1;
LABEL_13:
          v14 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 768));
          if ( v14 > *(_DWORD *)(a1 + 772) )
          {
            *(_DWORD *)(a1 + 772) = v14;
          }
          *(_QWORD *)(v13 + 96) = 0LL;
          if ( !(unsigned int)MiGatherMappedPages(a1, v7, v13) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 768));
            if ( (*(_DWORD *)(v13 + 40) & 1) != 0 )
            {
              MiLockPartitionMappedWriter(a1, (__int64)CurrentThread);
              v15 = *(__int64 **)(a1 + 784);
              if ( (_QWORD **)*v15 != v8 )
              {
                goto LABEL_18;
              }
              *(_QWORD *)v13 = v8;
              *(_QWORD *)(v13 + 8) = v15;
              *v15 = v13;
              *(_QWORD *)(a1 + 784) = v13;
              MiUnlockPartitionMappedWriter(a1, (__int64)CurrentThread);
            }
            else
            {
              *(_QWORD *)v13 = 0LL;
              MiFreeModWriterEntry((_QWORD *)v13, 1);
            }
          }
          goto LABEL_4;
        }
      }
      MiLockPartitionMappedWriter(a1, (__int64)CurrentThread);
      v20 = *v8;
      if ( *v8 == v8 )
      {
        *(_BYTE *)(a1 + 816) = 1;
      }
      else
      {
        if ( (_QWORD **)v20[1] != v8 || (v22 = (_QWORD *)*v20, *(_QWORD **)(*v20 + 8LL) != v20) )
        {
LABEL_18:
          __fastfail(3u);
        }
        *v8 = v22;
        v13 = (__int64)v20;
        v22[1] = v8;
      }
      MiUnlockPartitionMappedWriter(a1, (__int64)CurrentThread);
      if ( !v13 )
      {
        *(_QWORD *)&v23 = a1 + 88;
        WaitBlockArray = (struct _KWAIT_BLOCK *)&v25;
        *((_QWORD *)&v23 + 1) = a1 + 792;
        v16 = WrPageOut;
        v18 = (PVOID *)&v23;
        v19 = 2;
        goto LABEL_21;
      }
      goto LABEL_13;
    }
    if ( !v11 )
    {
      goto LABEL_20;
    }
    if ( !*(_DWORD *)(a1 + 768) )
    {
      break;
    }
    do
    {
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
    }
    while ( *(_DWORD *)(a1 + 768) );
  }
  MiDeleteMappedMdls(a1);
  return KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, v4);
}
