/*
 * XREFs of _UmfdClientSendAndWaitForCompletion_::_2_::_lambda_1_::operator()
 * Callers:
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 * Callees:
 *     ??1?$CAutoDestroy@VCEventPoolEntry@CEventPool@@@@QEAA@XZ
 *     ??1?$CAutoDestroy@VCWaitableWorkItem@CMultipleConsumerWorkQueue@@@@QEAA@XZ
 *     ?Create@CEventPoolEntry@CEventPool@@SAQEAV12@XZ
 *     ?Destroy@CEventPoolEntry@CEventPool@@SAXQEAV12@@Z
 *     ?QueueTryResurrectPffApc@UmfdHostLifeTimeManager@@SAX_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall UmfdClientSendAndWaitForCompletion_::_2_::_lambda_1_::operator()(_SLIST_HEADER ***a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _SLIST_HEADER **v4; // r14
  _SLIST_HEADER **v5; // r15
  _SLIST_ENTRY **v6; // rsi
  _SLIST_HEADER *v7; // rbx
  PSLIST_ENTRY v8; // rax
  _QWORD *p_Next; // rdi
  _SLIST_ENTRY *v10; // rbx
  _SLIST_HEADER *v11; // rcx
  __int64 v13; // rax
  signed __int32 v14[14]; // [rsp+0h] [rbp-38h] BYREF
  _SLIST_ENTRY *v15; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v16; // [rsp+48h] [rbp+10h] BYREF

  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))((*a1[1])->Alignment + 16))(*a1[1])
    || *(struct _KTHREAD **)(*(_QWORD *)(W32GetSessionState(v3, v2) + 96) + 24184LL) == KeGetCurrentThread() )
  {
    v4 = *a1;
    v5 = a1[1];
    v6 = (_SLIST_ENTRY **)a1[2];
    v7 = (*a1)[1];
    v8 = ExpInterlockedPopEntrySList(v7 + 1);
    p_Next = &v8->Next;
    if ( v8 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v7);
    }
    else
    {
      v8 = (PSLIST_ENTRY)CEventPool::CEventPoolEntry::Create();
      p_Next = &v8->Next;
      if ( !v8 )
      {
        goto LABEL_9;
      }
    }
    v16 = &v8->Next;
    v10 = (_SLIST_ENTRY *)EngAllocMem(1u, 0x40u, 0x676D6466u);
    if ( v10 )
    {
      v15 = v10;
      *((_DWORD *)&v10[1].Next + 2) = 8;
      *((_QWORD *)&v10[2].Next + 1) = p_Next;
      *((_DWORD *)&v10[1].Next + 3) = 8;
      v10[1].Next = (_SLIST_ENTRY *)((char *)v10 + 56);
      *((_QWORD *)&v10[3].Next + 1) = *v5;
      *((_DWORD *)&v10->Next + 2) = 0;
      v11 = *v4;
      if ( !LOBYTE((*v4)->Alignment) )
      {
        *((_DWORD *)&v10->Next + 2) = 1;
        ExpInterlockedPushEntrySList(v11 + 1, v10);
        _InterlockedOr(v14, 0);
LABEL_7:
        *v6 = v10;
        return v10 == 0LL ? 0xC0000001 : 0;
      }
      CAutoDestroy<CMultipleConsumerWorkQueue::CWaitableWorkItem>::~CAutoDestroy<CMultipleConsumerWorkQueue::CWaitableWorkItem>((void **)&v15);
      CAutoDestroy<CEventPool::CEventPoolEntry>::~CAutoDestroy<CEventPool::CEventPoolEntry>(&v16);
    }
    else
    {
      CEventPool::CEventPoolEntry::Destroy(p_Next);
    }
LABEL_9:
    v10 = 0LL;
    goto LABEL_7;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD))((*a1[1])->Alignment + 8))(*a1[1]);
  UmfdHostLifeTimeManager::QueueTryResurrectPffApc(v13);
  return 3221225473LL;
}
