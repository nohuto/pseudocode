/*
 * XREFs of SeCreateAccessStateEx
 * Callers:
 *     CmpCheckKeySecurityDescriptorAccess
 *     CmpDoAccessCheckOnKCB
 *     PspInsertProcess
 *     PspInsertThread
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

__int64 __fastcall SeCreateAccessStateEx(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        struct _KLOCK_ENTRIES *a4,
        int a5,
        _DWORD *a6)
{
  struct _KTHREAD *CurrentThread; // r13
  unsigned __int64 *v11; // r15
  void *v12; // rdx
  AutoBoost *v13; // rsi
  _QWORD *v14; // rsi
  bool v15; // zf
  ULONG_PTR v16; // rax
  __int128 v18; // [rsp+30h] [rbp-48h] BYREF
  ULONG_PTR v19; // [rsp+40h] [rbp-38h]
  __int64 v20; // [rsp+48h] [rbp-30h]

  v20 = *(_QWORD *)(a2 + 464);
  *((_QWORD *)&v18 + 1) = 0LL;
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v11 = (unsigned __int64 *)(a1 + 1424);
      v13 = (AutoBoost *)KeAbPreAcquire(a1 + 1424, 0LL, 0LL, a4);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v11, 0, v13, (struct _KLOCK_ENTRIES *)v11);
      }
      if ( v13 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v13, v12);
        }
        else
        {
          *((_BYTE *)v13 + 10) = 1;
        }
      }
      if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
      {
        v14 = (_QWORD *)(*(_QWORD *)(a1 + 1336) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v14, 'uSeS');
        DWORD2(v18) = *(_DWORD *)(a1 + 1336) & 3;
      }
      else
      {
        v14 = 0LL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v11);
      }
      KeAbPostRelease((ULONG_PTR)v11);
      v15 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v15
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    else
    {
      v14 = 0LL;
    }
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)&v18 = v14;
  v16 = PsReferencePrimaryTokenWithTag(a2, 0x75536553u);
  v19 = v16;
  if ( SeTokenLeakTracking )
  {
    if ( v16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v16 + 1144) + 284LL));
      if ( v16 == SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    if ( v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14[143] + 284LL));
      if ( v14 == (_QWORD *)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  return SepCreateAccessStateFromSubjectContext(&v18, a3, a4, a5, a6);
}
