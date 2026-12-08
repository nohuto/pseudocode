/*
 * XREFs of AlpcpReceiveMessage
 * Callers:
 *     NtAlpcSendWaitReceivePort
 * Callees:
 *     __security_check_cookie
 *     AlpcpCancelMessage
 *     AlpcpExposeAttributes
 *     AlpcpExposeCapturedContextAttribute
 *     AlpcpGetDataFromMessage
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpProbeMessageAttributes
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveMessagePort
 *     AlpcpReturnMessageOnInsufficientBuffer
 *     AlpcpUnlockMessage
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall AlpcpReceiveMessage(
        __int64 a1,
        PPORT_MESSAGE a2,
        unsigned __int64 *a3,
        PALPC_MESSAGE_ATTRIBUTES a4,
        unsigned __int64 a5)
{
  __int64 *Root; // r10
  struct _KTHREAD *CurrentThread; // rdx
  int v9; // r15d
  unsigned int MessageId; // esi
  unsigned int CallbackId; // r8d
  int AllocatedAttributes; // r12d
  char v13; // cl
  unsigned int v14; // eax
  unsigned int v15; // esi
  __int16 v16; // ax
  _KTHREAD *Thread; // rdi
  unsigned __int16 v18; // ax
  void **p_Teb; // rdx
  PPORT_MESSAGE p_MessageId; // rdx
  unsigned __int16 v21; // dx
  __int64 v23; // rax
  unsigned int ULongFromUser; // eax
  $3FAD5E4597DD3BBA11FE6BC512AA73EF *v25; // rcx
  char PreviousMode; // [rsp+30h] [rbp-E8h]
  unsigned int v27; // [rsp+34h] [rbp-E4h]
  unsigned __int16 v28; // [rsp+34h] [rbp-E4h]
  _RTL_BALANCED_NODE *v29; // [rsp+48h] [rbp-D0h]
  unsigned __int64 ULong64FromUser; // [rsp+50h] [rbp-C8h]
  struct _KLOCK_ENTRIES BugCheckParameter2; // [rsp+58h] [rbp-C0h] BYREF
  __int128 v32; // [rsp+C0h] [rbp-58h]

  BugCheckParameter2.Entries[0].TreeNode.0 = ($0423739363DBC70B4014D4D895E1BA73)(unsigned __int64)a4;
  Root = (__int64 *)a1;
  BugCheckParameter2.Entries[0].OwnerTree.Root = (_RTL_BALANCED_NODE *)a1;
  BugCheckParameter2.Entries[0].TreeNode.ParentValue = a5;
  BugCheckParameter2.Thread = 0LL;
  CurrentThread = KeGetCurrentThread();
  BugCheckParameter2.Entries[0].OwnerTree.Min = (_RTL_BALANCED_NODE *)CurrentThread;
  v9 = *(_DWORD *)(a1 + 48);
  v29 = *(_RTL_BALANCED_NODE **)a1;
  BugCheckParameter2.Entries[0].WaiterTree.Root = *(_RTL_BALANCED_NODE **)a1;
  PreviousMode = CurrentThread->PreviousMode;
  ULong64FromUser = -1LL;
  MessageId = 0;
  v27 = 0;
  if ( PreviousMode )
  {
    if ( a5 )
    {
      BugCheckParameter2.Entries[0].TreeNode.Children[1] = (_RTL_BALANCED_NODE *)RtlReadULong64FromUser(a5);
      BugCheckParameter2.Entries[0].TreeNode.ParentValue = (unsigned __int64)&BugCheckParameter2.Entries[0].TreeNode.Children[1];
      BugCheckParameter2.Entries[0].WaiterTree.Min = (_RTL_BALANCED_NODE *)&BugCheckParameter2.Entries[0].TreeNode.Right;
    }
    AlpcpProbeForWriteMessageHeader((unsigned __int64)a2, v9);
    if ( (v9 & 0x1000000) != 0 )
    {
      if ( v9 >= 0 || (v9 & 0x40000000) != 0 )
      {
        ULongFromUser = RtlReadULongFromUser(&a2->MessageId);
        v25 = &a2->32;
      }
      else
      {
        ULongFromUser = RtlReadULongFromUser((unsigned int *)&a2->DoNotUseThisField + 2);
        v25 = ($3FAD5E4597DD3BBA11FE6BC512AA73EF *)((char *)&a2->DoNotUseThisField + 12);
      }
      MessageId = ULongFromUser;
      *(_DWORD *)&BugCheckParameter2.AvailableEntryBitmap = ULongFromUser;
      *(_DWORD *)&BugCheckParameter2.EntryCount = RtlReadULongFromUser((unsigned int *)v25);
      v27 = *(_DWORD *)&BugCheckParameter2.EntryCount;
    }
    if ( BugCheckParameter2.Entries[0].TreeNode.Children[0] )
    {
      AllocatedAttributes = AlpcpProbeMessageAttributes(
                              v9,
                              (unsigned int *)BugCheckParameter2.Entries[0].TreeNode.Children[0],
                              1);
    }
    else
    {
      AllocatedAttributes = 0;
    }
    if ( a3 )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)a3);
      v23 = RtlReadULong64FromUser((__int64)a3);
      RtlWriteULong64ToUser(a3, v23);
    }
    CallbackId = v27;
    v13 = PreviousMode;
    Root = (__int64 *)BugCheckParameter2.Entries[0].OwnerTree.Root;
  }
  else
  {
    if ( (v9 & 0x1000000) != 0 )
    {
      MessageId = a2->MessageId;
      CallbackId = a2->CallbackId;
    }
    else
    {
      CallbackId = 0;
    }
    if ( a4 )
    {
      AllocatedAttributes = a4->AllocatedAttributes;
    }
    else
    {
      AllocatedAttributes = 0;
    }
    if ( a3 )
    {
      ULong64FromUser = *a3;
    }
    v13 = (CurrentThread->MiscFlags & 0x400) != 0;
  }
  if ( (v9 & 0x1000000) != 0 )
  {
    v14 = AlpcpReceiveDirectMessagePort(Root, MessageId, CallbackId, &BugCheckParameter2, AllocatedAttributes);
  }
  else
  {
    v14 = AlpcpReceiveMessagePort(
            Root,
            v13,
            (LARGE_INTEGER *)BugCheckParameter2.Entries[0].TreeNode.ParentValue,
            &BugCheckParameter2,
            AllocatedAttributes);
  }
  v15 = v14;
  if ( !v14 )
  {
    if ( v9 >= 0 || (v9 & 0x40000000) != 0 )
    {
      v16 = 40;
    }
    else
    {
      v16 = 24;
    }
    Thread = BugCheckParameter2.Thread;
    v18 = LOWORD(BugCheckParameter2.Thread->Teb) + v16;
    v28 = v18;
    if ( a3 && v18 > ULong64FromUser )
    {
      *(_OWORD *)&BugCheckParameter2.Entries[0].EntryLock = 0LL;
      v32 = 0LL;
      v15 = AlpcpReturnMessageOnInsufficientBuffer(
              (__int64)v29,
              &BugCheckParameter2.Thread->Header.Lock,
              &BugCheckParameter2.Entries[0].EntryLock);
      BugCheckParameter2.Entries[0].EntryFlags = v15;
      if ( v15 == -1073741789 )
      {
        if ( PreviousMode )
        {
          RtlWriteULong64ToUser(a3, v28);
        }
        else
        {
          *a3 = v28;
        }
        AlpcpExposeCapturedContextAttribute(
          v9,
          (int *)&BugCheckParameter2.Entries[0].EntryLock,
          AllocatedAttributes,
          (__int64)BugCheckParameter2.Entries[0].TreeNode.Children[0]);
      }
    }
    else
    {
      BugCheckParameter2.Thread->WaitStatus = (volatile __int64)BugCheckParameter2.Entries[0].OwnerTree.Min;
      if ( v9 >= 0 || (v9 & 0x40000000) != 0 )
      {
        p_Teb = &Thread->Teb;
        if ( PreviousMode )
        {
          RtlCopyToUser(a2, p_Teb, 0x28uLL);
        }
        else
        {
          RtlCopyVolatileMemory(a2, p_Teb, 0x28uLL);
        }
        if ( _bittest((const signed __int32 *)&v29[10].16, 0xCu) )
        {
          a2->u2.s2.Type = WORD2(Thread->Teb) & 0xC00F;
        }
        p_MessageId = a2 + 1;
      }
      else
      {
        *(_OWORD *)&BugCheckParameter2.Entries[0].EntryLock = 0LL;
        *(_QWORD *)&v32 = 0LL;
        LOWORD(BugCheckParameter2.Entries[0].EntryLock) = Thread->Teb;
        WORD1(BugCheckParameter2.Entries[0].EntryLock) = LOWORD(BugCheckParameter2.Entries[0].EntryLock) + 24;
        v21 = WORD2(Thread->Teb);
        HIDWORD(BugCheckParameter2.Entries[0].EntryLock) = v21 | 0x1000;
        BugCheckParameter2.Entries[0].BoostBitmap.AllBoosts = Thread->RelativeTimerBias;
        BugCheckParameter2.Entries[0].BoostBitmap.WaiterCounts = Thread->Timer.Header.Lock;
        LODWORD(v32) = Thread->Timer.Header.WaitListHead.Flink;
        DWORD1(v32) = Thread->Timer.Header.WaitListHead.Blink;
        if ( (*(_DWORD *)&v29[10].0 & 0x1000) != 0 )
        {
          WORD2(BugCheckParameter2.Entries[0].EntryLock) = v21 & 0xC00F;
        }
        if ( PreviousMode )
        {
          RtlCopyToUser(a2, &BugCheckParameter2.Entries[0].EntryLock, 0x18uLL);
        }
        else
        {
          RtlCopyVolatileMemory(a2, &BugCheckParameter2.Entries[0].EntryLock, 0x18uLL);
        }
        p_MessageId = (PPORT_MESSAGE)&a2->MessageId;
      }
      AlpcpGetDataFromMessage(Thread, (char *)p_MessageId, PreviousMode);
      if ( a3 )
      {
        if ( PreviousMode )
        {
          RtlWriteULong64ToUser(a3, v28);
        }
        else
        {
          *a3 = v28;
        }
      }
      if ( BugCheckParameter2.Entries[0].TreeNode.Children[0] )
      {
        AlpcpExposeAttributes(
          v29,
          v9,
          Thread,
          AllocatedAttributes,
          (__int64)BugCheckParameter2.Entries[0].TreeNode.Children[0],
          PreviousMode);
      }
    }
    if ( v15 != -1073741789 && (_RTL_BALANCED_NODE *)Thread->ThreadLock == v29 )
    {
      Thread->ThreadLock = 0LL;
      Thread->StackBase = 0LL;
    }
    if ( (int)(v15 + 0x80000000) < 0 || v15 == -1073741789 )
    {
      AlpcpUnlockMessage((ULONG_PTR)Thread);
    }
    else
    {
      Thread->WaitStatus = 0LL;
      AlpcpCancelMessage((__int64)v29, (ULONG_PTR)Thread, 0x10000);
    }
  }
  return v15;
}
