/*
 * XREFs of EtwpRegisterPrivateSession
 * Callers:
 *     NtTraceControl
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByPointer
 *     PidNodeCompare
 *     PsGetCurrentThreadProcessId
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

__int64 __fastcall EtwpRegisterPrivateSession(__int64 a1, unsigned __int16 a2, _WORD *a3, _DWORD *a4)
{
  BOOLEAN v4; // r14
  _RTL_BALANCED_NODE *v7; // rsi
  _RTL_RB_TREE *v9; // r13
  unsigned int CurrentThreadProcessId; // eax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v12; // r15d
  unsigned __int64 *v13; // rdi
  struct _KLOCK_ENTRIES *v14; // r9
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rbx
  _RTL_BALANCED_NODE *Root; // rdi
  int v19; // eax
  _RTL_BALANCED_NODE *v20; // rax
  _RTL_BALANCED_NODE *Pool2; // rax
  _RTL_BALANCED_NODE *v22; // rbx
  __int64 v23; // r12
  unsigned int inserted; // edi
  _RTL_BALANCED_NODE *v25; // r9
  _RTL_BALANCED_NODE **v26; // rax
  _RTL_BALANCED_NODE **v27; // r15
  _RTL_BALANCED_NODE *i; // r14
  unsigned __int64 v29; // rax
  signed __int64 v30; // r8
  __int64 v31; // rtt
  unsigned int v32; // eax
  _RTL_BALANCED_NODE *v33; // rax
  int v34; // [rsp+28h] [rbp-59h]
  unsigned int v35; // [rsp+58h] [rbp-29h] BYREF
  PVOID Object; // [rsp+60h] [rbp-21h] BYREF
  __int64 v37; // [rsp+68h] [rbp-19h] BYREF
  __int64 v38; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v39[96]; // [rsp+78h] [rbp-9h] BYREF

  v4 = 0;
  v37 = 0LL;
  v38 = 0LL;
  memset(v39, 0, 44);
  v7 = 0LL;
  Object = 0LL;
  if ( KeGetCurrentThread()->PreviousMode != 1 )
  {
    return 3221225659LL;
  }
  if ( a2 > 8u )
  {
    return 3221225485LL;
  }
  v9 = (_RTL_RB_TREE *)(a1 + 4352);
  CurrentThreadProcessId = PsGetCurrentThreadProcessId();
  CurrentThread = KeGetCurrentThread();
  v12 = CurrentThreadProcessId;
  v35 = CurrentThreadProcessId;
  --CurrentThread->KernelApcDisable;
  v13 = (unsigned __int64 *)(a1 + 4368);
  v15 = (AutoBoost *)KeAbPreAcquire(a1 + 4368, 0LL, 0LL, v14);
  v17 = v15;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v13, v15, (struct _KTHREAD *)v13);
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
  Root = v9->Root;
  if ( v9->Root )
  {
    while ( 1 )
    {
      v19 = PidNodeCompare(&v35, (__int64)Root);
      if ( v19 <= 0 )
      {
        if ( v19 >= 0 )
        {
          v22 = Root;
LABEL_21:
          v27 = &v22[1].Children[1];
          for ( i = v22[1].Children[1]; i != (_RTL_BALANCED_NODE *)v27; i = i->Children[0] )
          {
            if ( *(_WORD *)&i->0 == a2 )
            {
              inserted = -1073741811;
LABEL_27:
              v23 = a1;
              goto LABEL_28;
            }
            if ( *(_WORD *)&i->0 > a2 )
            {
              break;
            }
          }
          *(_QWORD *)&v39[8] = 0LL;
          *(_QWORD *)&v39[16] = 0LL;
          *(_DWORD *)v39 = 48;
          *(_DWORD *)&v39[24] = 64;
          *(_OWORD *)&v39[32] = 0LL;
          v32 = ObCreateObjectEx(0, EtwpSessionDemuxObjectType, v39, 1u, v34, 32, 0, 0, &Object, 0LL);
          v7 = (_RTL_BALANCED_NODE *)Object;
          inserted = v32;
          if ( v32 )
          {
            goto LABEL_27;
          }
          *((_WORD *)Object + 8) = a2;
          v23 = a1;
          WORD2(v7->ParentValue) = ++*(_WORD *)(a1 + 4376);
          v7[1].Children[0] = v22;
          v33 = i->Children[1];
          i->Children[1] = v7;
          v33->Children[0] = v7;
          v7->Children[1] = v33;
          v7->Children[0] = i;
          ObReferenceObjectByPointer(v7, 0, EtwpSessionDemuxObjectType, 0);
          inserted = ObInsertObjectEx(v7, 0LL, 0, 0, 0, (__int64)&v38, &v37);
          if ( !inserted )
          {
            *a3 = WORD2(v7->ParentValue);
            *a4 = v37;
            goto LABEL_31;
          }
LABEL_28:
          if ( v22 && *v27 == (_RTL_BALANCED_NODE *)v27 )
          {
            RtlRbRemoveNode(v9, v22);
            ExFreePoolWithTag(v22, 0);
          }
          goto LABEL_31;
        }
        v20 = Root->Children[0];
        if ( !Root->Children[0] )
        {
          break;
        }
      }
      else
      {
        v20 = Root->Children[1];
        if ( !v20 )
        {
          v4 = 1;
          break;
        }
      }
      Root = v20;
    }
  }
  Pool2 = (_RTL_BALANCED_NODE *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'HwtE');
  v22 = Pool2;
  if ( Pool2 )
  {
    LODWORD(Pool2[1].Children[0]) = v12;
    v25 = Pool2;
    v26 = &Pool2[1].Children[1];
    v22[1].ParentValue = (unsigned __int64)v26;
    *v26 = (_RTL_BALANCED_NODE *)v26;
    RtlRbInsertNodeEx(v9, Root, v4, v25);
    goto LABEL_21;
  }
  v23 = a1;
  inserted = -1073741801;
LABEL_31:
  _m_prefetchw((const void *)(v23 + 4368));
  v29 = *(_QWORD *)(v23 + 4368);
  v30 = v29 - 16;
  if ( v29 >> 4 <= 1 )
  {
    v30 = 0LL;
  }
  if ( (v29 & 2) != 0
    || (v31 = *(_QWORD *)(v23 + 4368),
        v31 != _InterlockedCompareExchange64((volatile signed __int64 *)(v23 + 4368), v30, v29)) )
  {
    ExfReleasePushLock((_QWORD *)(v23 + 4368));
  }
  KeAbPostRelease(v23 + 4368);
  KeLeaveCriticalRegion();
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  return inserted;
}
