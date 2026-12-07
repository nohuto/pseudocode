/*
 * XREFs of WfpQueueFwdPacket
 * Callers:
 *     WfpNlShimInspectForwardDatagram
 * Callees:
 *     Feature_3087429947__private_IsEnabledDeviceUsageNoInline
 *     GetQueueIndexFromNblFwd
 *     LwEnqueueEx
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpQueueFwdPacket(int a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 QueueIndexFromNblFwd; // r14
  int NetioCloneNetBufferList; // eax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v10; // rbx
  __int64 v11; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  USHORT CurrentNodeNumber; // ax
  NET_BUFFER_LIST *netBufferList; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v2 = a2[8];
  ++dword_140233F74;
  netBufferList = 0LL;
  v15 = 0LL;
  QueueIndexFromNblFwd = (unsigned int)GetQueueIndexFromNblFwd(a1, v2);
  NetioCloneNetBufferList = FwppAllocateNetioCloneNetBufferList(v2, 0LL, 0LL, 0LL, (__int64)&netBufferList);
  if ( NetioCloneNetBufferList )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, "FwppAllocateNetioCloneNetBufferList", NetioCloneNetBufferList);
    if ( !v8 )
    {
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  v8 = WfpPoolAllocNonPaged(0x30uLL, 'qpwF', &v15);
  if ( v8 )
  {
LABEL_3:
    ++dword_140233F78;
    goto LABEL_4;
  }
  v10 = v15;
  if ( a1 == 41 )
  {
    *(_WORD *)(v15 + 24) = 23;
  }
  else
  {
    *(_WORD *)(v15 + 24) = 2;
  }
  *(_QWORD *)(v10 + 16) = netBufferList;
  v11 = *a2;
  netBufferList = 0LL;
  *(_DWORD *)(v10 + 28) = *(_DWORD *)(v11 + 8);
  if ( (Feature_3087429947__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_3087429947__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_3087429947__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    *(_DWORD *)(v10 + 32) = *((_DWORD *)a2 + 2);
  }
  *(_DWORD *)(v10 + 8) = 2;
  CurrentNodeNumber = KeGetCurrentNodeNumber();
  LwEnqueueEx(
    (_QWORD **)(*(_QWORD *)(qword_140233F68 + 8LL * CurrentNodeNumber) + 136 * QueueIndexFromNblFwd),
    (_QWORD *)v10,
    1);
LABEL_4:
  if ( netBufferList )
  {
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  }
  if ( v8 )
  {
    WfpReportError(v8, "WfpQueueFwdPacket");
  }
  return v8;
}
