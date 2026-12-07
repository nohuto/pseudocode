/*
 * XREFs of FseSendRequestMessage
 * Callers:
 *     FseProcessRequestMessageCommon
 * Callees:
 *     FseDereference
 *     FseQueueMessageContextInPartitionQueue
 *     FseRemoveMessageContextFromPartitionQueue
 *     FseWskEnqueueOp
 *     FseWskOpSendCommon
 *     PopulateResponseInMessageContext
 *     WPP_SF_Dd
 *     WPP_SF_q
 */

__int64 __fastcall FseSendRequestMessage(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, char a6)
{
  __int64 v7; // r14
  LONG *v10; // r15
  LONG *v11; // r12
  KIRQL v12; // r13
  int v13; // r9d
  bool v14; // zf
  unsigned int v15; // edi
  _SLIST_ENTRY *v16; // rcx
  NTSTATUS v17; // eax
  KIRQL v18; // al
  __int64 v19; // rbx
  volatile signed __int32 *v20; // rcx
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-38h] BYREF
  volatile signed __int32 *v23; // [rsp+70h] [rbp+8h] BYREF
  __int64 v24; // [rsp+78h] [rbp+10h]

  v7 = *(_QWORD *)(a2 + 16);
  v24 = *(_QWORD *)(a1 + 168);
  v10 = (LONG *)(v24 + 80);
  v11 = (LONG *)(a1 + 80);
  v12 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v24 + 80));
  ExAcquireSpinLockSharedAtDpcLevel(v11);
  v13 = *(_DWORD *)(a1 + 44);
  if ( a4 )
  {
    if ( v13 != 4 )
    {
      goto LABEL_6;
    }
    v14 = *(_DWORD *)(a1 + 52) == 1;
  }
  else
  {
    v14 = v13 == 4;
  }
  if ( v14 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids, v7);
    }
    FseQueueMessageContextInPartitionQueue(v24, a2, 1, 0);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 80));
    ExReleaseSpinLockExclusive(v10, v12);
    v16 = (_SLIST_ENTRY *)(a2 + 112);
    if ( a6 )
    {
      FseWskOpSendCommon(v16);
    }
    else
    {
      FseWskEnqueueOp(v16, (__int64)FseWskOpSend);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids, v7);
    }
LABEL_24:
    Timeout.QuadPart = -30000000LL;
    v17 = KeWaitForSingleObject((PVOID)(a2 + 40), Executive, 0, 0, &Timeout);
    v15 = v17;
    if ( v17 )
    {
      if ( v17 != STATUS_TIMEOUT )
      {
        return v15;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids, v7);
      }
      v23 = 0LL;
      v18 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 8));
      *(_BYTE *)(a2 + 32) = 1;
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 8), v18);
      v19 = v24;
      FseRemoveMessageContextFromPartitionQueue(v24, v7, 1u, &v23);
      v20 = v23;
      if ( v23 || (FseRemoveMessageContextFromPartitionQueue(v19, v7, 0, &v23), (v20 = v23) != 0LL) )
      {
        FseDereference((__int64)(v20 + 16));
      }
      PopulateResponseInMessageContext(a2, 258);
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids, v7);
    }
    FseDereference(a2 + 64);
    return v15;
  }
LABEL_6:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_Dd(
      WPP_GLOBAL_Control->Logger,
      0x17u,
      (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids,
      v13,
      *(_DWORD *)(a1 + 52));
  }
  if ( !a5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids, v7);
    }
    FseQueueMessageContextInPartitionQueue(v24, a2, 0, 0);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 80));
    ExReleaseSpinLockExclusive(v10, v12);
    goto LABEL_24;
  }
  v15 = -1073741769;
  PopulateResponseInMessageContext(a2, -1073741769);
  FseDereference(a2 + 64);
  ExReleaseSpinLockSharedFromDpcLevel(v11);
  ExReleaseSpinLockExclusive(v10, v12);
  return v15;
}
