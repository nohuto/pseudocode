/*
 * XREFs of AlpcpReceiveLegacyMessage
 * Callers:
 *     NtReplyWaitReceivePortEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpCancelMessage
 *     AlpcpGetDataFromMessage
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpReceiveMessagePort
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall AlpcpReceiveLegacyMessage(__int64 *a1, unsigned __int64 a2, __int64 a3, _RTL_BALANCED_NODE *a4)
{
  LARGE_INTEGER *v5; // r12
  struct _KTHREAD *CurrentThread; // rdx
  char v8; // r13
  __int64 v9; // r14
  __int64 ULong64FromUser; // rax
  _RTL_BALANCED_NODE *v11; // rsi
  unsigned int v12; // r13d
  PVOID *v14; // r13
  volatile signed __int64 *v15; // rdi
  void *v16; // rdx
  AutoBoost *v17; // r14
  _KTHREAD *Thread; // rdi
  void **p_Teb; // rdx
  char PreviousMode; // [rsp+30h] [rbp-98h]
  char v21; // [rsp+34h] [rbp-94h]
  struct _KLOCK_ENTRIES v22; // [rsp+38h] [rbp-90h] BYREF

  v22.Entries[0].OwnerTree.Root = a4;
  v5 = (LARGE_INTEGER *)a3;
  *(_QWORD *)&v22.AvailableEntryBitmap = a1;
  v22.Entries[0].OwnerTree.Min = (_RTL_BALANCED_NODE *)a2;
  v22.Thread = 0LL;
  *(_QWORD *)&v22.Entries[0].EntryFlags = 0LL;
  CurrentThread = KeGetCurrentThread();
  v22.Entries[0].TreeNode.ParentValue = (unsigned __int64)CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v8 = PreviousMode;
  v21 = PreviousMode;
  v9 = *a1;
  if ( PreviousMode )
  {
    if ( a3 )
    {
      *(_QWORD *)&v22.Entries[0].EntryFlags = RtlReadULong64FromUser(a3);
      v5 = (LARGE_INTEGER *)&v22.Entries[0].8;
      v22.Entries[0].WaiterTree.Root = (_RTL_BALANCED_NODE *)&v22.Entries[0].8;
    }
    if ( a2 )
    {
      AlpcpProbeForWriteMessageHeader(a2, 0);
    }
    if ( a4 )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)a4);
      RtlWriteULong64ToUser(a4, ULong64FromUser);
    }
    a1 = *(__int64 **)&v22.AvailableEntryBitmap;
  }
  else
  {
    v8 = (CurrentThread->MiscFlags & 0x400) != 0;
    v21 = v8;
  }
  if ( (*(_BYTE *)(v9 + 416) & 6) == 6 )
  {
    v14 = *(PVOID **)(v9 + 16);
    v15 = (volatile signed __int64 *)(v14 - 2);
    v17 = (AutoBoost *)KeAbPreAcquire((__int64)(v14 - 2), 0LL, 0LL, (struct _KLOCK_ENTRIES *)a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v14 - 2, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)v14 - 2, 0, v17, (struct _KLOCK_ENTRIES *)(v14 - 2));
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v16);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    v11 = (_RTL_BALANCED_NODE *)*v14;
    if ( !*v14 || !ObReferenceObjectSafe(*v14) )
    {
      if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)v14 - 2);
      }
      KeAbPostRelease((ULONG_PTR)(v14 - 2));
      return 3221225527LL;
    }
    v22.Entries[0].TreeNode.Children[0] = v11;
    if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)v14 - 2);
    }
    KeAbPostRelease((ULONG_PTR)(v14 - 2));
    v9 = (__int64)v11;
    a1 = *(__int64 **)&v22.AvailableEntryBitmap;
    **(_QWORD **)&v22.AvailableEntryBitmap = v11;
    v8 = v21;
  }
  else
  {
    v11 = 0LL;
    v22.Entries[0].TreeNode.Children[0] = 0LL;
  }
  v22.Entries[0].TreeNode.Children[1] = (_RTL_BALANCED_NODE *)v9;
  while ( 1 )
  {
    v12 = AlpcpReceiveMessagePort(a1, v8, v5, &v22, 0);
    if ( v12 )
    {
      v22.Thread = 0LL;
      goto LABEL_14;
    }
    Thread = v22.Thread;
    if ( (LODWORD(v22.Thread->InitialStack) & 0x80u) != 0 )
    {
      if ( v22.Thread->ThreadLock == v9 )
      {
        v22.Thread->ThreadLock = 0LL;
        Thread->StackBase = 0LL;
      }
      AlpcpCancelMessage(v9, (ULONG_PTR)Thread, 0x10000);
      Thread = 0LL;
      v22.Thread = 0LL;
    }
    if ( Thread )
    {
      break;
    }
    v8 = v21;
    a1 = *(__int64 **)&v22.AvailableEntryBitmap;
  }
  *(_QWORD *)&v22.AvailableEntryBitmap = &Thread->WaitStatus;
  Thread->WaitStatus = v22.Entries[0].TreeNode.ParentValue;
  if ( a2 )
  {
    p_Teb = &Thread->Teb;
    if ( PreviousMode )
    {
      RtlCopyToUser((volatile void *)a2, p_Teb, 0x28uLL);
    }
    else
    {
      RtlCopyVolatileMemory((volatile void *)a2, p_Teb, 0x28uLL);
    }
    if ( (*(_DWORD *)(v9 + 256) & 0x1000) != 0 )
    {
      *(_WORD *)(a2 + 4) = WORD2(Thread->Teb) & 0xC00F;
    }
    AlpcpGetDataFromMessage((__int64)Thread, (char *)(a2 + 40), PreviousMode);
  }
  if ( v22.Entries[0].OwnerTree.Root )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(v22.Entries[0].OwnerTree.Root->Children, *(_QWORD *)((char *)&Thread->116 + 4));
    }
    else
    {
      v22.Entries[0].OwnerTree.Root->Children[0] = *(_RTL_BALANCED_NODE **)((char *)&Thread->116 + 4);
    }
  }
  if ( a2 )
  {
    AlpcpUnlockMessage((ULONG_PTR)Thread);
  }
  else
  {
    Thread->WaitStatus = 0LL;
    AlpcpCancelMessage(v9, (ULONG_PTR)Thread, 0x10000);
  }
LABEL_14:
  if ( v11 )
  {
    ObfDereferenceObject(v11);
  }
  return v12;
}
