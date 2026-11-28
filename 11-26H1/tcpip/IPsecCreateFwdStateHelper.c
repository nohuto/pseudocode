/*
 * XREFs of IPsecCreateFwdStateHelper @ 0x14026F274
 * Callers:
 *     IPsecCreateFwdState @ 0x14026F108 (IPsecCreateFwdState.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x140014F20 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpHashtableRemove @ 0x14010DA90 (WfpHashtableRemove.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401138BC (WfpAllocFromNPagedLookasideList.c)
 *     WfpStartTimer @ 0x140186B58 (WfpStartTimer.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPsecFreeFwdState @ 0x14026F708 (IPsecFreeFwdState.c)
 *     IPsecFwdStateComputeHashSignature @ 0x14026F73C (IPsecFwdStateComputeHashSignature.c)
 */

__int64 __fastcall IPsecCreateFwdStateHelper(__int64 a1, int a2, _QWORD *a3)
{
  int v6; // ebp
  __int64 v7; // rax
  char *v8; // rbx
  __int64 started; // rdi
  void *v11; // [rsp+88h] [rbp+20h] BYREF

  v11 = 0LL;
  v6 = 0;
  v7 = WfpAllocFromNPagedLookasideList(&gIPsecFwdStateLookaside, &v11);
  v8 = (char *)v11;
  started = v7;
  if ( v7 )
    goto LABEL_9;
  memset(v11, 0, 0x140uLL);
  *(_OWORD *)(v8 + 216) = *(_OWORD *)a1;
  *(_OWORD *)(v8 + 232) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(v8 + 248) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(v8 + 264) = *(_OWORD *)(a1 + 48);
  *((_QWORD *)v8 + 35) = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a1 + 80) == 1 )
    *((_DWORD *)v8 + 72) |= 1u;
  if ( a2 )
    *((_DWORD *)v8 + 72) |= 2u;
  *((_QWORD *)v8 + 25) = WfpGetTickCount();
  *((_DWORD *)v8 + 52) = 60;
  KeInitializeSpinLock((PKSPIN_LOCK)v8 + 24);
  *((_DWORD *)v8 + 53) = 2;
  *((_QWORD *)v8 + 2) = IPsecFwdStateComputeHashSignature(a1);
  started = WfpHashtableInsert(&gIPsecFwdStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v8);
  if ( started
    || (v6 = 1,
        WfpRestructureHashtable(&gIPsecFwdStateTable),
        (started = WfpStartTimer(
                     (__int64)&IPsecVerifyFwdStateIdleCallback,
                     *((_DWORD *)v8 + 52),
                     (_LIST_ENTRY *)v8,
                     dword_14022FFC0,
                     (PKTIMER)(v8 + 24))) != 0) )
  {
LABEL_9:
    if ( v8 )
    {
      if ( v6 )
        WfpHashtableRemove(&gIPsecFwdStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v8);
      IPsecFreeFwdState(v8);
    }
    if ( started )
      WfpReportErrorIPSec(started, (int)"IPsecCreateFwdStateHelper", 1831);
  }
  else
  {
    *a3 = v8;
  }
  return started;
}
