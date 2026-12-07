/*
 * XREFs of FseWskAcceptEvent
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ClearPartialMessageBufferForPartition
 *     FseAllocateSocketOpContext
 *     FseFreeSocketOpContext
 *     FseTraceSocketContextState
 *     FseWskEnqueueOp
 *     WPP_SF_
 *     WPP_SF__guid_
 *     WPP_SF__guid_D
 */

__int64 __fastcall FseWskAcceptEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7)
{
  PSLIST_ENTRY v7; // rsi
  char v8; // r15
  __int64 v9; // rdi
  KIRQL v10; // r14
  __int64 v11; // r14
  __int64 v12; // rdx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  unsigned __int16 v14; // dx
  __int64 j; // rbx
  int v16; // esi
  __int64 i; // rbx
  PSLIST_ENTRY v18; // rcx
  int v19; // r15d
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 v22; // r8
  _QWORD *v23; // rax
  _SLIST_ENTRY *v24; // rcx
  __int64 v26; // [rsp+20h] [rbp-61h]
  KIRQL OldIrql; // [rsp+30h] [rbp-51h]
  PSLIST_ENTRY ListEntry; // [rsp+38h] [rbp-49h] BYREF
  __int64 v29; // [rsp+40h] [rbp-41h]
  PSLIST_ENTRY v30[2]; // [rsp+48h] [rbp-39h] BYREF
  __int128 v31; // [rsp+58h] [rbp-29h]
  __int64 v32; // [rsp+68h] [rbp-19h]

  v7 = 0LL;
  v8 = a5;
  v29 = a7;
  v32 = 0LL;
  ListEntry = 0LL;
  *(_OWORD *)v30 = 0LL;
  v31 = 0LL;
  if ( !a5 )
  {
    ListEntry = 0LL;
    v9 = 0LL;
    v10 = 0;
    if ( (int)FseAllocateSocketOpContext(a1, a2, 0, 0, &ListEntry) < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
LABEL_9:
        FseWskEnqueueOp(ListEntry, (__int64)FseWskOpStartListen);
        goto LABEL_32;
      }
      if ( WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids);
      }
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids);
    }
    goto LABEL_9;
  }
  v11 = *((_QWORD *)gPtClientGlobals + 14);
  v9 = *(_QWORD *)(v11 + 104);
  ClearPartialMessageBufferForPartition(v11);
  OldIrql = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 80));
  if ( *(_QWORD *)(v9 + 32) )
  {
    FseTraceSocketContextState(v9, L"SocketAlreadyPresent");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_31;
    }
    v14 = 21;
LABEL_14:
    WPP_SF__guid_(v13->Logger, v14, (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids, v11 + 24);
LABEL_31:
    v10 = OldIrql;
    v8 = 1;
LABEL_32:
    for ( i = 0LL; i != 5; ++i )
    {
      v18 = v30[i];
      if ( v18 )
      {
        FseFreeSocketOpContext(v18);
        v30[i] = 0LL;
      }
    }
    if ( v7 )
    {
      FseFreeSocketOpContext(v7);
    }
    v16 = -1073741616;
    if ( v8 )
    {
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 80), v10);
    }
    return (unsigned int)v16;
  }
  if ( *(_BYTE *)(v9 + 64) == 1 )
  {
    FseTraceSocketContextState(v9, L"PartitionRemoving");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_31;
    }
    v14 = 22;
    goto LABEL_14;
  }
  for ( j = 0LL; (unsigned int)j < 5; j = (unsigned int)(j + 1) )
  {
    if ( (int)FseAllocateSocketOpContext(v9, v12, 0x800u, 0, &v30[j]) < 0 )
    {
      FseTraceSocketContextState(v9, L"RecvIrpOpContextAllocFailed");
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        v14 = 23;
        goto LABEL_14;
      }
      goto LABEL_31;
    }
  }
  v16 = FseAllocateSocketOpContext(v9, v12, 0x800u, 0, &ListEntry);
  if ( v16 < 0 )
  {
    FseTraceSocketContextState(v9, L"InitIrpOpContextAllocFailed");
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF__guid_(
        WPP_GLOBAL_Control->Logger,
        0x18u,
        (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids,
        v11 + 24);
    }
    v7 = ListEntry;
    goto LABEL_31;
  }
  FseTraceSocketContextState(v9, L"AcceptedSocket");
  *(_QWORD *)(v9 + 32) = a5;
  v19 = *(_DWORD *)(v9 + 48);
  *(_DWORD *)(v9 + 48) = 1;
  *(_DWORD *)(v9 + 44) = 4;
  ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v9 + 72));
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 80), OldIrql);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v26) = v19;
    WPP_SF__guid_D(WPP_GLOBAL_Control->Logger, 0x19u, v20, v11 + 24, v26);
  }
  v21 = 0LL;
  do
  {
    FseWskEnqueueOp(v30[v21], (__int64)FseWskOpReceive);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v26) = v21;
      WPP_SF__guid_D(WPP_GLOBAL_Control->Logger, 0x1Au, v22, v11 + 24, v26);
    }
    v21 = (unsigned int)(v21 + 1);
  }
  while ( (unsigned int)v21 < 5 );
  v23 = (_QWORD *)v29;
  v24 = ListEntry;
  *a6 = 0LL;
  *v23 = 0LL;
  FseWskEnqueueOp(v24, (__int64)InitiateClientSideNegotiationsWorkItem);
  return (unsigned int)v16;
}
