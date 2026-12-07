/*
 * XREFs of MiInsertHotPatchRecord
 * Callers:
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 *     MmRegisterHotPatches
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiCompareHotPatchNodes
 *     MiInsertPreviouslyRegisteredHotPatchRecord
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiInsertHotPatchRecord(__int64 *a1, __int64 a2, int a3)
{
  void *v3; // rbp
  struct _KTHREAD *CurrentThread; // rsi
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rbx
  __int64 v12; // rbx
  int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // ecx
  _QWORD *v16; // rbx
  bool v17; // r8
  _QWORD *v18; // rax
  unsigned int v19; // ebx
  bool v20; // zf

  v3 = 0LL;
  if ( a3 )
  {
    CurrentThread = 0LL;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E36918, 0LL);
    v10 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E36918, 0LL);
    v11 = v8;
    if ( v10 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E36918, v8, (struct _KTHREAD *)&qword_140E36918);
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v11, v9);
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
  }
  v12 = *a1;
  if ( *a1 )
  {
    do
    {
      v13 = MiCompareHotPatchNodes(a2, v12);
      if ( v13 >= 0 )
      {
        if ( v13 <= 0 )
        {
          break;
        }
        v12 = *(_QWORD *)(v12 + 8);
      }
      else
      {
        v12 = *(_QWORD *)v12;
      }
    }
    while ( v12 );
    if ( v12 )
    {
      v14 = *(_DWORD *)(v12 + 32);
      v15 = *(_DWORD *)(a2 + 32);
      if ( v15 <= v14 )
      {
        v19 = 255;
        if ( v15 != v14 )
        {
          v19 = -1073740758;
        }
        goto LABEL_30;
      }
      RtlAvlRemoveNode(a1, v12);
      v3 = (void *)v12;
      if ( (unsigned int)MiInsertPreviouslyRegisteredHotPatchRecord(v12) )
      {
        v3 = 0LL;
      }
    }
  }
  v16 = (_QWORD *)*a1;
  v17 = 0;
  if ( !*a1 )
  {
    goto LABEL_29;
  }
  while ( (int)MiCompareHotPatchNodes(a2, (__int64)v16) >= 0 )
  {
    v18 = (_QWORD *)v16[1];
    if ( !v18 )
    {
      v17 = 1;
      goto LABEL_29;
    }
LABEL_27:
    v16 = v18;
  }
  v18 = (_QWORD *)*v16;
  if ( *v16 )
  {
    goto LABEL_27;
  }
  v17 = 0;
LABEL_29:
  RtlAvlInsertNodeEx(a1, (unsigned __int64)v16, v17, (_QWORD *)a2);
  v19 = 0;
LABEL_30:
  if ( !a3 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E36918, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E36918);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E36918);
    v20 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v20 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return v19;
}
