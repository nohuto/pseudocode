/*
 * XREFs of MiTrimViewPrepare
 * Callers:
 *     MiTrimSharedPageFromView
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 */

__int64 __fastcall MiTrimViewPrepare(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  LONG *v4; // rbx
  KIRQL v5; // al
  __int64 v6; // rdx
  KIRQL v7; // r8
  int v8; // eax
  _KPROCESS *v9; // rcx
  _OWORD *v10; // r8
  int v12; // eax
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v14; // rbp
  _QWORD *v15; // r9
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // rdx
  bool v18; // zf
  struct _KTHREAD *v19; // r8
  _QWORD *v20; // r8
  __int64 v21; // rdx
  _OWORD v22[3]; // [rsp+38h] [rbp-70h] BYREF

  *(_QWORD *)(a1 + 256) = 0LL;
  v3 = *(_QWORD *)(a1 + 64);
  if ( !v3 || (_KPROCESS *)v3 == KeGetCurrentThread()->ApcState.Process )
  {
    v12 = *(_DWORD *)(a2 + 40);
    if ( (v12 & 0xFFFFFFFC) != 0 || v12 == 2 )
    {
      if ( (*(_DWORD *)(a1 + 4) & 6) != 0 )
      {
        return 3221225497LL;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v14 = KeAbPreAcquire((struct _KTHREAD *)&qword_140E34FC8, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E34FC8, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&qword_140E34FC8, 0LL, v14, &qword_140E34FC8);
      }
      if ( v14 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *(_BYTE *)(v14 + 33) |= 2u;
        }
        else
        {
          *(_BYTE *)(v14 + 10) = 1;
        }
      }
      v15 = P;
      v16 = *(_QWORD *)(a1 + 272);
      if ( !P )
      {
        goto LABEL_27;
      }
      do
      {
        v17 = v15[11] & 0xFFFFFFFFFFFFF000uLL;
        if ( v16 >= v17 + v15[4] )
        {
          v15 = (_QWORD *)v15[1];
        }
        else
        {
          if ( v16 >= v17 )
          {
            break;
          }
          v15 = (_QWORD *)*v15;
        }
      }
      while ( v15 );
      if ( !v15 )
      {
LABEL_27:
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E34FC8, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(&qword_140E34FC8);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140E34FC8);
        v18 = CurrentThread->SpecialApcDisable++ == -1;
        if ( !v18 )
        {
          return 3221225497LL;
        }
        goto LABEL_30;
      }
      v20 = (_QWORD *)v15[6];
      v21 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 200) = v20;
      if ( *v20 != v21 || v16 + (v15[3] << 12) - *(_QWORD *)(a1 + 288) != (v15[11] & 0xFFFFFFFFFFFFF000uLL) )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E34FC8, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(&qword_140E34FC8);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140E34FC8);
        v18 = CurrentThread->SpecialApcDisable++ == -1;
        if ( !v18 )
        {
          return 3221225497LL;
        }
LABEL_30:
        if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        return 3221225497LL;
      }
      *(_DWORD *)(a1 + 260) = 1;
    }
    return 0LL;
  }
  v4 = (LONG *)(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v3 + 1198)) + 21384LL);
  v5 = ExAcquireSpinLockExclusive(v4);
  v6 = *(_QWORD *)(a1 + 64);
  v7 = v5;
  if ( (*(_DWORD *)(v6 + 500) & 0xC00u) < 0xC00
    || *(_QWORD *)(*(_QWORD *)(v6 + 1040) + 72LL)
    || *(_QWORD *)(v6 + 1176) <= 1uLL )
  {
    v8 = 0;
  }
  else
  {
    ++*(_DWORD *)(*(_QWORD *)(v6 + 1040) + 56LL);
    v8 = 1;
  }
  *(_DWORD *)(a1 + 256) = v8;
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, v7);
  }
  if ( *(_DWORD *)(a1 + 256) )
  {
    v9 = *(_KPROCESS **)(a1 + 64);
    v10 = (_OWORD *)(a1 + 208);
    memset(v22, 0, sizeof(v22));
    if ( a1 == -208 )
    {
      v19 = KeGetCurrentThread();
      if ( v19->ApcStateIndex )
      {
        KeBugCheckEx(5u, (ULONG_PTR)v9, (ULONG_PTR)v19->ApcState.Process, v19->ApcStateIndex, 0LL);
      }
      v10 = v22;
    }
    KiStackAttachProcess(v9, 1, (__int64)v10);
    return 0LL;
  }
  return 3221225497LL;
}
