/*
 * XREFs of FsRtlpWaitForIoAtEof
 * Callers:
 *     FsRtlAcquireEofLock
 *     FsRtlGetIoAtEof
 * Callees:
 *     FsRtlAcquireHeaderMutex
 *     FsRtlReleaseHeaderMutex
 *     IoBoostThreadIoPriority
 *     KeQueryPriorityThread
 *     KeSetPriorityBoost
 *     KeWaitForSingleObject
 *     memset_0
 *     PsBoostThreadIo
 *     PsGetIoPriorityThread
 */

char __fastcall FsRtlpWaitForIoAtEof(__int64 a1, volatile signed __int32 *a2, __int64 a3)
{
  _KTHREAD *CurrentThread; // r15
  LegacyAutoBoost *v6; // r14
  int IoPriorityThread; // esi
  __int64 v8; // r8
  struct _SINGLE_LIST_ENTRY *v9; // r9
  KPRIORITY PriorityThread; // edi
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  KPRIORITY v14; // eax
  int v15; // eax
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  __int64 v18; // r8
  struct _SINGLE_LIST_ENTRY *v19; // r9
  _QWORD v21[2]; // [rsp+30h] [rbp-48h] BYREF
  __int16 Object; // [rsp+40h] [rbp-38h] BYREF
  char v23; // [rsp+42h] [rbp-36h]
  int v24; // [rsp+44h] [rbp-34h]
  _QWORD v25[4]; // [rsp+48h] [rbp-30h] BYREF
  KPRIORITY v26; // [rsp+68h] [rbp-10h]
  int v27; // [rsp+6Ch] [rbp-Ch]

  memset_0(v21, 0, 0x40uLL);
  CurrentThread = KeGetCurrentThread();
  v6 = *(LegacyAutoBoost **)a1;
  IoPriorityThread = PsGetIoPriorityThread((__int64)CurrentThread);
  if ( IoPriorityThread >= 2 )
  {
    IoPriorityThread = 2;
  }
  if ( !*(_BYTE *)(a1 + 36) && IoPriorityThread > 1 && (int)PsGetIoPriorityThread((__int64)v6) < 2 )
  {
    PsBoostThreadIo(v6, 0, v8, v9);
    IoBoostThreadIoPriority((KSPIN_LOCK *)v6, IoPriorityThread, 0);
    *(_BYTE *)(a1 + 36) = 1;
  }
  PriorityThread = KeQueryPriorityThread(CurrentThread);
  if ( PriorityThread >= 15 )
  {
    PriorityThread = 15;
  }
  if ( PriorityThread > *(_DWORD *)(a1 + 32) )
  {
    *(_DWORD *)(a1 + 32) = PriorityThread;
    if ( PriorityThread > KeQueryPriorityThread((PKTHREAD)v6) )
    {
      KeSetPriorityBoost((struct _KTHREAD *)v6, PriorityThread);
    }
  }
  v11 = *(_QWORD *)(a1 + 16);
  v12 = a1 + 8;
  while ( v11 != v12 )
  {
    v14 = *(_DWORD *)(v11 + 56);
    if ( v14 < PriorityThread )
    {
      v14 = PriorityThread;
    }
    else if ( *(_DWORD *)(v11 + 60) >= IoPriorityThread )
    {
      break;
    }
    *(_DWORD *)(v11 + 56) = v14;
    v15 = *(_DWORD *)(v11 + 60);
    if ( IoPriorityThread > v15 )
    {
      v15 = IoPriorityThread;
    }
    *(_DWORD *)(v11 + 60) = v15;
    v11 = *(_QWORD *)(v11 + 8);
  }
  Object = 1;
  v25[1] = v25;
  v23 = 6;
  v25[0] = v25;
  v13 = *(_QWORD **)(a1 + 16);
  v24 = 0;
  v25[3] = CurrentThread;
  v26 = PriorityThread;
  v27 = IoPriorityThread;
  v25[2] = a3;
  if ( *v13 != v12 )
  {
    __fastfail(3u);
  }
  v21[0] = a1 + 8;
  v21[1] = v13;
  *v13 = v21;
  *(_QWORD *)(a1 + 16) = v21;
  FsRtlReleaseHeaderMutex(a1, a2);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  FsRtlAcquireHeaderMutex(a1, a2, v16, v17);
  if ( a3 >= 0 && a3 <= *(_QWORD *)(*(_QWORD *)(a1 + 24) + 40LL) )
  {
    return 0;
  }
  if ( IoPriorityThread < 2 && !*(_BYTE *)(a1 + 36) && v27 >= 2 )
  {
    PsBoostThreadIo((LegacyAutoBoost *)CurrentThread, 0, v18, v19);
    *(_BYTE *)(a1 + 36) = 1;
  }
  return 1;
}
