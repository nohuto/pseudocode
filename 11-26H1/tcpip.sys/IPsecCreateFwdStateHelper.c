/*
 * XREFs of IPsecCreateFwdStateHelper
 * Callers:
 *     IPsecCreateFwdState
 * Callees:
 *     IPsecFreeFwdState
 *     IPsecFwdStateComputeHashSignature
 *     memset
 *     WfpAllocFromNPagedLookasideList
 *     WfpGetTickCount
 *     WfpHashtableInsert
 *     WfpHashtableRemove
 *     WfpReportErrorIPSec
 *     WfpRestructureHashtable
 *     WfpStartTimer
 */

__int64 __fastcall IPsecCreateFwdStateHelper(__int64 a1, int a2, _QWORD *a3)
{
  int v6; // ebp
  __int64 v7; // rax
  char *v8; // rbx
  __int64 started; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  void *v14; // [rsp+88h] [rbp+20h] BYREF

  v14 = 0LL;
  v6 = 0;
  v7 = WfpAllocFromNPagedLookasideList(&gIPsecFwdStateLookaside, &v14);
  v8 = (char *)v14;
  started = v7;
  if ( v7 )
  {
    goto LABEL_9;
  }
  memset(v14, 0, 0x140uLL);
  *(_OWORD *)(v8 + 216) = *(_OWORD *)a1;
  *(_OWORD *)(v8 + 232) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(v8 + 248) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(v8 + 264) = *(_OWORD *)(a1 + 48);
  *((_QWORD *)v8 + 35) = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a1 + 80) == 1 )
  {
    *((_DWORD *)v8 + 72) |= 1u;
  }
  if ( a2 )
  {
    *((_DWORD *)v8 + 72) |= 2u;
  }
  *((_QWORD *)v8 + 25) = WfpGetTickCount(v11, v10, v12);
  *((_DWORD *)v8 + 52) = 60;
  KeInitializeSpinLock((PKSPIN_LOCK)v8 + 24);
  *((_DWORD *)v8 + 53) = 2;
  *((_QWORD *)v8 + 2) = IPsecFwdStateComputeHashSignature((_DWORD *)a1);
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
      {
        WfpHashtableRemove(&gIPsecFwdStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v8);
      }
      IPsecFreeFwdState((unsigned int *)v8);
    }
    if ( started )
    {
      WfpReportErrorIPSec(started, "IPsecCreateFwdStateHelper", 1831LL);
    }
  }
  else
  {
    *a3 = v8;
  }
  return started;
}
