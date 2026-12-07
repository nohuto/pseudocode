/*
 * XREFs of EtwpTraceThreadRundownWithStack
 * Callers:
 *     EtwpThreadEnumCallback
 * Callees:
 *     __security_check_cookie
 *     EtwpAdjustThreadStackRundownPriorityFloorVoteCount
 *     EtwpTraceThreadRundown
 *     EtwTraceKernelEvent
 *     Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline
 *     KeAdjustPriorityFloor
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     KeQueryPriorityThread
 *     KeRemoveQueueApc
 *     KeWaitForSingleObject
 *     memset_0
 */

void __fastcall EtwpTraceThreadRundownWithStack(ULONG_PTR BugCheckParameter1, __int64 a2)
{
  _KTHREAD *CurrentThread; // r15
  _BYTE *v5; // rdi
  int *v6; // rsi
  KPRIORITY v7; // r15d
  KPRIORITY PriorityThread; // r12d
  int v9; // eax
  __int128 Object; // [rsp+40h] [rbp-89h] BYREF
  char *v11; // [rsp+50h] [rbp-79h]
  LARGE_INTEGER Timeout; // [rsp+58h] [rbp-71h] BYREF
  _BYTE v13[96]; // [rsp+60h] [rbp-69h] BYREF
  __int128 v14; // [rsp+C0h] [rbp-9h] BYREF
  _QWORD v15[2]; // [rsp+D0h] [rbp+7h] BYREF

  memset_0(v13, 0, 0x58uLL);
  v11 = 0LL;
  Object = 0LL;
  Timeout.QuadPart = 0LL;
  v14 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( (_KTHREAD *)BugCheckParameter1 == CurrentThread
    || (*(_BYTE *)(BugCheckParameter1 + 1448) & 4) != 0
    || *(_BYTE *)(a2 + 67) )
  {
    goto LABEL_26;
  }
  v11 = (char *)&Object + 8;
  *((_QWORD *)&Object + 1) = (char *)&Object + 8;
  LOWORD(Object) = 1;
  BYTE2(Object) = 6;
  DWORD1(Object) = 0;
  KeInitializeApc((__int64)v13, BugCheckParameter1, 0, (__int64)EtwpThreadRundownApc, 0LL, 0LL, 0, 0LL);
  v5 = (_BYTE *)(a2 + 76);
  v6 = (int *)(a2 + 72);
  if ( (unsigned int)Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline() )
  {
    *v6 = 0;
    *v5 = 0;
    PriorityThread = KeQueryPriorityThread(CurrentThread);
    v7 = KeQueryPriorityThread((PKTHREAD)BugCheckParameter1);
    if ( *(__int64 (__fastcall **)())(BugCheckParameter1 + 1376) == MiBackgroundZeroNodePages
      || !*(_BYTE *)(BugCheckParameter1 + 563) )
    {
      goto LABEL_26;
    }
    if ( PriorityThread < 16 && EtwpAdjustThreadStackRundownPriorityFloorVoteCount(BugCheckParameter1, 1) )
    {
      *v6 = PriorityThread;
      *v5 = 1;
      KeAdjustPriorityFloor(BugCheckParameter1, 0, PriorityThread);
    }
  }
  else
  {
    v7 = 0;
  }
  if ( (unsigned __int8)KeInsertQueueApc((__int64)v13, (__int64)&Object, a2, 0) )
  {
    Timeout.QuadPart = -10000LL * (unsigned int)EtwpStackCaptureTimeout;
    if ( KeWaitForSingleObject(&Object, WrExecutive, 0, 0, &Timeout) != STATUS_TIMEOUT )
    {
      return;
    }
    if ( !(unsigned __int8)KeRemoveQueueApc(v13) )
    {
      KeWaitForSingleObject(&Object, WrExecutive, 0, 0, 0LL);
      return;
    }
    if ( (unsigned int)Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline() && *v5 )
    {
      KeAdjustPriorityFloor(BugCheckParameter1, *v6, 0);
      *v5 = 0;
      EtwpAdjustThreadStackRundownPriorityFloorVoteCount(BugCheckParameter1, 0);
    }
    if ( (unsigned int)Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline() )
    {
      LODWORD(v14) = *(_DWORD *)(BugCheckParameter1 + 1296);
      DWORD1(v14) = *(_DWORD *)(BugCheckParameter1 + 1288);
      v9 = *v6;
      *((_QWORD *)&v14 + 1) = (unsigned int)v7;
      if ( v9 && v7 < v9 )
      {
        HIDWORD(v14) = v9 - v7;
      }
      v15[1] = 16LL;
      v15[0] = &v14;
      EtwTraceKernelEvent((unsigned int)v15, 1, 2, 1384, 256);
    }
  }
  else if ( (unsigned int)Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *v5 )
    {
      KeAdjustPriorityFloor(BugCheckParameter1, *v6, 0);
      *v5 = 0;
      EtwpAdjustThreadStackRundownPriorityFloorVoteCount(BugCheckParameter1, 0);
    }
  }
LABEL_26:
  EtwpTraceThreadRundown(BugCheckParameter1, a2);
}
