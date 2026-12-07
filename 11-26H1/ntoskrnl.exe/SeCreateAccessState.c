/*
 * XREFs of SeCreateAccessState
 * Callers:
 *     CMFCheckAccess
 *     NtGetNextProcess
 *     NtGetNextThread
 *     ObDuplicateObject
 *     ObReferenceObjectByNameEx
 *     PsOpenProcess
 *     PsOpenThread
 *     PspCheckCpuPartitionCreateAccess
 *     PspReferenceCpuPartitionByHandle
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCreateTokenEx
 *     SeSubProcessToken
 *     WmipCreateGuidObject
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObfReferenceObjectWithTag
 *     PsReferencePrimaryTokenWithTag
 *     SepCreateAccessStateFromSubjectContext
 */

__int64 __fastcall SeCreateAccessState(_QWORD *a1, _QWORD *a2, int a3, _DWORD *a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 Process; // rdi
  void *v10; // rdx
  AutoBoost *v11; // rsi
  _QWORD *v12; // rsi
  bool v13; // zf
  ULONG_PTR v14; // rax
  struct _KTHREAD *v16; // [rsp+38h] [rbp-50h]
  __int128 v17; // [rsp+40h] [rbp-48h] BYREF
  ULONG_PTR v18; // [rsp+50h] [rbp-38h]
  __int64 v19; // [rsp+58h] [rbp-30h]

  CurrentThread = KeGetCurrentThread();
  *((_QWORD *)&v17 + 1) = 0LL;
  Process = (__int64)CurrentThread->ApcState.Process;
  v19 = *(_QWORD *)(Process + 464);
  if ( CurrentThread )
  {
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v16 = KeGetCurrentThread();
      --v16->SpecialApcDisable;
      v11 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)CurrentThread + 1424), 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&CurrentThread[1].WaitBlockList, 0LL, v11, &CurrentThread[1].WaitBlockList);
      }
      if ( v11 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v11, v10);
        }
        else
        {
          *((_BYTE *)v11 + 10) = 1;
        }
      }
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v12 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v12, 'uSeS');
        DWORD2(v17) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
      }
      else
      {
        v12 = 0LL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&CurrentThread[1].WaitBlockList);
      }
      KeAbPostRelease((ULONG_PTR)&CurrentThread[1].WaitBlockList);
      v13 = v16->SpecialApcDisable++ == -1;
      if ( v13 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v16->ApcState.ApcListHead[0].Flink != &v16->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    else
    {
      v12 = 0LL;
    }
  }
  else
  {
    v12 = 0LL;
  }
  *(_QWORD *)&v17 = v12;
  v14 = PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
  v18 = v14;
  if ( SeTokenLeakTracking )
  {
    if ( v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 1144) + 284LL));
      if ( v14 == SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    if ( v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12[143] + 284LL));
      if ( v12 == (_QWORD *)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  return SepCreateAccessStateFromSubjectContext(&v17, a1, a2, a3, a4);
}
