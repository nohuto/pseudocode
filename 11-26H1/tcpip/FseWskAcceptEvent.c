/*
 * XREFs of FseWskAcceptEvent @ 0x1401BD510
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     FseTraceSocketContextState @ 0x1401BD4A0 (FseTraceSocketContextState.c)
 *     WPP_SF__guid_ @ 0x1401BDF74 (WPP_SF__guid_.c)
 *     WPP_SF__guid_D @ 0x1401BDFB0 (WPP_SF__guid_D_ea_1401BDFB0.c)
 *     ClearPartialMessageBufferForPartition @ 0x1401BEE50 (ClearPartialMessageBufferForPartition.c)
 *     FseAllocateSocketOpContext @ 0x1401BF6B4 (FseAllocateSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1401BF974 (FseFreeSocketOpContext.c)
 *     FseWskEnqueueOp @ 0x1401BFC78 (FseWskEnqueueOp.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall FseWskAcceptEvent(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, __int64 a7)
{
  PSLIST_ENTRY v7; // rsi
  char v8; // r15
  __int64 v9; // rdi
  KIRQL v10; // r14
  __int64 v11; // r14
  int v12; // edx
  PDEVICE_OBJECT v13; // rcx
  __int64 v14; // rdx
  __int64 j; // rbx
  int SocketOpContext; // esi
  __int64 i; // rbx
  PSLIST_ENTRY v18; // rcx
  int v19; // r15d
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 v22; // r8
  _QWORD *v23; // rax
  _SLIST_ENTRY *v24; // rcx
  KIRQL OldIrql; // [rsp+30h] [rbp-51h]
  PSLIST_ENTRY ListEntry; // [rsp+38h] [rbp-49h] BYREF
  __int64 v28; // [rsp+40h] [rbp-41h]
  PSLIST_ENTRY v29[2]; // [rsp+48h] [rbp-39h] BYREF
  __int128 v30; // [rsp+58h] [rbp-29h]
  __int64 v31; // [rsp+68h] [rbp-19h]

  v7 = 0LL;
  v8 = a5;
  v28 = a7;
  v31 = 0LL;
  ListEntry = 0LL;
  *(_OWORD *)v29 = 0LL;
  v30 = 0LL;
  if ( !a5 )
  {
    ListEntry = 0LL;
    v9 = 0LL;
    v10 = 0;
    if ( (int)FseAllocateSocketOpContext(a1, a2, 0, 0, (__int64)&ListEntry) < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
LABEL_9:
        FseWskEnqueueOp(ListEntry);
        goto LABEL_32;
      }
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids);
    goto LABEL_9;
  }
  v11 = *((_QWORD *)gPtClientGlobals + 14);
  v9 = *(_QWORD *)(v11 + 104);
  ClearPartialMessageBufferForPartition(v11);
  OldIrql = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 80));
  if ( *(_QWORD *)(v9 + 32) )
  {
    FseTraceSocketContextState(v9, (__int64)L"SocketAlreadyPresent");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      goto LABEL_31;
    v14 = 21LL;
LABEL_14:
    WPP_SF__guid_(*((_QWORD *)v13 + 3), v14, &WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids, v11 + 24);
LABEL_31:
    v10 = OldIrql;
    v8 = 1;
LABEL_32:
    for ( i = 0LL; i != 5; ++i )
    {
      v18 = v29[i];
      if ( v18 )
      {
        FseFreeSocketOpContext(v18);
        v29[i] = 0LL;
      }
    }
    if ( v7 )
      FseFreeSocketOpContext(v7);
    SocketOpContext = -1073741616;
    if ( v8 )
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 80), v10);
    return (unsigned int)SocketOpContext;
  }
  if ( *(_BYTE *)(v9 + 64) == 1 )
  {
    FseTraceSocketContextState(v9, (__int64)L"PartitionRemoving");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      goto LABEL_31;
    v14 = 22LL;
    goto LABEL_14;
  }
  for ( j = 0LL; (unsigned int)j < 5; j = (unsigned int)(j + 1) )
  {
    if ( (int)FseAllocateSocketOpContext(v9, v12, 2048, 0, (__int64)&v29[j]) < 0 )
    {
      FseTraceSocketContextState(v9, (__int64)L"RecvIrpOpContextAllocFailed");
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        v14 = 23LL;
        goto LABEL_14;
      }
      goto LABEL_31;
    }
  }
  SocketOpContext = FseAllocateSocketOpContext(v9, v12, 2048, 0, (__int64)&ListEntry);
  if ( SocketOpContext < 0 )
  {
    FseTraceSocketContextState(v9, (__int64)L"InitIrpOpContextAllocFailed");
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        24LL,
        &WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids,
        v11 + 24);
    v7 = ListEntry;
    goto LABEL_31;
  }
  FseTraceSocketContextState(v9, (__int64)L"AcceptedSocket");
  *(_QWORD *)(v9 + 32) = a5;
  v19 = *(_DWORD *)(v9 + 48);
  *(_DWORD *)(v9 + 48) = 1;
  *(_DWORD *)(v9 + 44) = 4;
  ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v9 + 72));
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 80), OldIrql);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    WPP_SF__guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, v20, v11 + 24, v19);
  v21 = 0LL;
  do
  {
    FseWskEnqueueOp(v29[v21]);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF__guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, v22, v11 + 24, v21);
    v21 = (unsigned int)(v21 + 1);
  }
  while ( (unsigned int)v21 < 5 );
  v23 = (_QWORD *)v28;
  v24 = ListEntry;
  *a6 = 0LL;
  *v23 = 0LL;
  FseWskEnqueueOp(v24);
  return (unsigned int)SocketOpContext;
}
