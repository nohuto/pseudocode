/*
 * XREFs of RaidAdapterProgramCryptoKeyRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAdapterRequestComplete
 *     RaidAdapterSendCryptoOperationSynchronously
 *     WPP_SF_qD
 *     WPP_SF_qDD
 */

void __fastcall RaidAdapterProgramCryptoKeyRoutine(PVOID IoObject, _QWORD *Context, PIO_WORKITEM IoWorkItem)
{
  int v3; // ebp
  PSLIST_ENTRY EntrySList; // r14
  int v5; // r15d
  unsigned __int64 v8; // rbx
  int v9; // eax
  KIRQL v10; // al
  KIRQL v11; // di
  _SLIST_ENTRY *v12; // rbx
  _SLIST_ENTRY *Next; // rax
  _SLIST_ENTRY *v14; // rbp
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-38h]
  int v20; // [rsp+20h] [rbp-38h]
  __int64 v21; // [rsp+28h] [rbp-30h]
  int v22; // [rsp+28h] [rbp-30h]

  v3 = 0;
  EntrySList = 0LL;
  v5 = 0;
  if ( Context )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v20 = *((_DWORD *)Context + 2);
      WPP_SF_qD(
        WPP_GLOBAL_Control->Logger,
        0x17u,
        (__int64)&WPP_bb4ccc2681df31039920a4eaef134012_Traceguids,
        *Context,
        v20);
    }
    v8 = *(_QWORD *)(*Context + 5704LL) + ((unsigned __int64)*((unsigned int *)Context + 2) << 6);
    v9 = RaidAdapterSendCryptoOperationSynchronously((_QWORD *)*Context, (__int64)Context, (_WORD *)Context + 8);
    v3 = v9;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v22 = v9;
      LODWORD(v19) = *((_DWORD *)Context + 2);
      WPP_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        0x18u,
        (__int64)&WPP_bb4ccc2681df31039920a4eaef134012_Traceguids,
        *Context,
        v19,
        v22);
    }
    if ( v3 >= 0 )
    {
      v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*Context + 5712LL));
      *(_DWORD *)(v8 + 44) = 2;
      v11 = v10;
      EntrySList = FirstEntrySList((PSLIST_HEADER)(v8 + 48));
      InitializeSListHead((PSLIST_HEADER)(v8 + 48));
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(*Context + 5712LL), v11);
    }
  }
  v12 = 0LL;
  if ( EntrySList )
  {
    do
    {
      Next = EntrySList->Next;
      EntrySList->Next = v12;
      v12 = EntrySList;
      EntrySList = Next;
    }
    while ( Next );
  }
  if ( v3 >= 0 && v12 )
  {
    do
    {
      v14 = v12->Next;
      v15 = (__int64)&v12[-2];
      v12->Next = 0LL;
      v16 = (__int64)&v12[-2];
      v17 = *Context;
      v12 = v14;
      if ( *(_BYTE *)(*Context + 4434LL) )
      {
        v18 = RaidAdapterRaiseIrqlAndExecuteXrb(v17, v16);
      }
      else
      {
        v18 = RaidAdapterPostScatterGatherExecute(v17, v16);
      }
      if ( v18 < 0 )
      {
        *(_BYTE *)(*(_QWORD *)(v15 + 168) + 3LL) = 4;
        RaidAdapterRequestComplete(*Context, v15, 1);
      }
      ++v5;
    }
    while ( v14 );
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v21) = v5;
    LODWORD(v19) = *((_DWORD *)Context + 2);
    WPP_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      0x19u,
      (__int64)&WPP_bb4ccc2681df31039920a4eaef134012_Traceguids,
      *Context,
      v19,
      v21);
  }
  if ( IoWorkItem )
  {
    IoFreeWorkItem(IoWorkItem);
  }
  if ( Context )
  {
    ExFreePoolWithTag(Context, 'rCaR');
  }
}
