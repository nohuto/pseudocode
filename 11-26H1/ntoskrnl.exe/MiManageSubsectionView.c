/*
 * XREFs of MiManageSubsectionView
 * Callers:
 *     MiConstructLoaderEntry
 *     MiDeleteVad
 *     MiUnloadSystemImage
 *     MmUnmapViewInSystemCache
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

$75CFF6FCE1ED24E07DB953F9BF118585 *__fastcall MiManageSubsectionView(__int64 *a1, _QWORD *a2, int a3)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rsi
  volatile signed __int64 *v8; // rdi
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbp
  int v12; // ebx
  int v13; // ebx
  __int64 v14; // rax
  _QWORD *v15; // rsi
  __int64 v16; // rax
  _QWORD *v17; // rcx
  struct _KTHREAD *v18; // rbx
  $75CFF6FCE1ED24E07DB953F9BF118585 *result; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rax

  CurrentThread = KeGetCurrentThread();
  v5 = *a1;
  --CurrentThread->SpecialApcDisable;
  v8 = (volatile signed __int64 *)(v5 + 104);
  v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v5 + 104), 0LL);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 104), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 104), v9, (struct _KTHREAD *)(v5 + 104));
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
  if ( a3 == 4 )
  {
    if ( (*(_DWORD *)(v5 + 56) & 0x400) != 0 )
    {
      goto LABEL_17;
    }
    goto LABEL_14;
  }
  v12 = a3 - 1;
  if ( !v12 )
  {
    v21 = a1[11];
    v22 = a1 + 11;
    if ( *(__int64 **)(v21 + 8) == a1 + 11 )
    {
      *a2 = v21;
      a2[1] = v22;
      *(_QWORD *)(v21 + 8) = a2;
      *v22 = a2;
      goto LABEL_17;
    }
LABEL_12:
    __fastfail(3u);
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_14:
    v16 = *a2;
    if ( *(_QWORD **)(*a2 + 8LL) == a2 )
    {
      v17 = (_QWORD *)a2[1];
      if ( (_QWORD *)*v17 == a2 )
      {
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        goto LABEL_17;
      }
    }
    goto LABEL_12;
  }
  if ( v13 == 1 && (*(_DWORD *)(v5 + 56) & 0x400) == 0 )
  {
    v14 = *(_QWORD *)(v5 + 8);
    v15 = (_QWORD *)(v5 + 8);
    if ( *(_QWORD **)(v14 + 8) != v15 )
    {
      goto LABEL_12;
    }
    *a2 = v14;
    a2[1] = v15;
    *(_QWORD *)(v14 + 8) = a2;
    *v15 = a2;
  }
LABEL_17:
  v18 = KeGetCurrentThread();
  if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v8);
  }
  result = ($75CFF6FCE1ED24E07DB953F9BF118585 *)KeAbPostRelease((ULONG_PTR)v8);
  if ( v18->SpecialApcDisable++ == -1 )
  {
    result = &v18->152;
    if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)result->ApcState.ApcListHead[0].Flink != result )
    {
      return ($75CFF6FCE1ED24E07DB953F9BF118585 *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
