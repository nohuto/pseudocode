/*
 * XREFs of ?DiscardPendingPresent@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 *     ?ResetInternal@BLTQUEUE@@AEAAXXZ
 *     ?RestartQueueWorker@BLTQUEUE@@AEAAXXZ
 * Callees:
 *     ?AssignNull@DXGALLOCATIONREFERENCE@@QEAAXXZ
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     ?InsertQueueTail@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 *     ?ReleasePresentDoneEvent@BLTENTRY@@QEAAXE@Z
 *     ?ReleaseRenderingDoneEvent@BLTENTRY@@QEAAXXZ
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::DiscardPendingPresent(BLTQUEUE *this)
{
  _KMUTANT *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  _EX_RUNDOWN_REF ***v5; // r14
  _EX_RUNDOWN_REF **v6; // rdi
  _EX_RUNDOWN_REF *v7; // rax
  __int64 v8; // rax
  char v9; // [rsp+70h] [rbp+8h]

  v1 = (_KMUTANT *)((char *)this + 160);
  KeWaitForSingleObject((char *)this + 160, Executive, 0, 0, 0LL);
  v5 = (_EX_RUNDOWN_REF ***)((char *)this + 216);
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == (_EX_RUNDOWN_REF **)v5 )
    {
      break;
    }
    if ( v6[1] != (_EX_RUNDOWN_REF *)v5 || (v7 = *v6, (_EX_RUNDOWN_REF **)(*v6)[1].Count != v6) )
    {
      __fastfail(3u);
    }
    *v5 = (_EX_RUNDOWN_REF **)v7;
    v7[1].Count = (ULONG_PTR)v5;
    if ( v6[4] )
    {
      BLTENTRY::ReleaseRenderingDoneEvent((BLTENTRY *)(v6 - 1), v3, v4);
    }
    BLTENTRY::ReleasePresentDoneEvent((BLTENTRY *)(v6 - 1), 1);
    DXGALLOCATIONREFERENCE::AssignNull(v6 + 3);
    BLTQUEUE::InsertQueueTail((__int64)this, (__int64)this + 232, (__int64)(v6 - 1), 1LL);
  }
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    v8 = *(_QWORD *)((char *)this + 676);
    *((_DWORD *)this + 169) &= 0xFFFFFF9F;
    v9 = v8;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
    if ( (v9 & 0x60) != 0 )
    {
      goto LABEL_14;
    }
  }
  else if ( *((_BYTE *)this + 660) || *((_BYTE *)this + 661) )
  {
    *((_WORD *)this + 330) = 0;
LABEL_14:
    BLTQUEUE::FinishCommand(this, 0);
  }
  KeReleaseMutex(v1, 0);
}
