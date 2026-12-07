/*
 * XREFs of ?SmStDirectReadIssue@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAX@Z
 * Callers:
 *     ?SmStDirectReadCallout@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?SmStUnhandledExceptionFilter@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAXPEAU_EXCEPTION_POINTERS@@W4_SMST_STORE_EXCEPTION_SOURCE@1@@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     SmWorkItemQueue
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStDirectReadIssue(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 *v6; // r14
  int v7; // r8d
  __int64 v8; // r12
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // ebx
  signed __int16 v13; // ax
  signed __int16 v14; // tt
  struct _KTHREAD *CurrentThread; // rax
  bool v16; // zf
  unsigned __int64 *BugCheckParameter2; // [rsp+48h] [rbp-40h]
  unsigned __int8 v19; // [rsp+98h] [rbp+10h]

  v6 = &KeGetCurrentThread()[1].SavedApcStateFill[15];
  v19 = *v6;
  *v6 = *(_BYTE *)(a1 + 3220);
  v7 = (unsigned __int8)*(_DWORD *)(a2 + 8);
  v8 = a1 + 3200;
  v9 = *(_QWORD *)(a1 + 3200);
  v10 = _InterlockedIncrement64((volatile signed __int64 *)(v9 + 2888));
  if ( *(_QWORD *)(v9 + 2896) < v10 )
  {
    *(_QWORD *)(v9 + 2896) = v10;
  }
  v11 = (unsigned int)(v7 - 1);
  if ( (unsigned int)v11 >= 0x11 )
  {
    v11 = 16LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v9 + 8 * v11 + 2752));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 3064));
  BugCheckParameter2 = (unsigned __int64 *)(a1 + 2472);
  *(_DWORD *)(a3 + 448) = StLockAcquireShared((struct _KTHREAD *)(a1 + 2472));
  v12 = ST_STORE<SM_TRAITS>::StDmPageRetrieve(a1 + 64, (_QWORD *)a3, a2);
  if ( (*(_BYTE *)(a1 + 2372) & 1) == 0 )
  {
    _m_prefetchw((const void *)(a1 + 2372));
    v13 = *(_WORD *)(a1 + 2372);
    do
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange16((volatile signed __int16 *)(a1 + 2372), v13 | 1, v13);
    }
    while ( v14 != v13 );
    if ( (v13 & 1) == 0 )
    {
      SmWorkItemQueue(*(_QWORD *)(a1 + 856), a1 + 2360, 2);
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  CurrentThread = KeGetCurrentThread();
  v16 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v16 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 3064));
  if ( v12 == -2147483634 )
  {
    v12 = -1073741670;
  }
  _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)v8 + 2888LL));
  *v6 = v19;
  return v12;
}
