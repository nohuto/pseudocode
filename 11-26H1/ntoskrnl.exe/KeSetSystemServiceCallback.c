/*
 * XREFs of KeSetSystemServiceCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiGetSystemServiceTraceTable
 */

__int64 __fastcall KeSetSystemServiceCallback(_BYTE *a1, char a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  __int64 SystemServiceTraceTable; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  unsigned int i; // edx
  int v12; // eax
  unsigned int j; // ecx
  unsigned __int64 v14; // rbx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v16; // rax
  void *v17; // rdx
  signed __int8 v18; // cf
  AutoBoost *v19; // rsi
  unsigned __int64 v20; // rcx
  char v21; // bp
  char v22; // al
  int v23; // eax
  signed __int32 v25[18]; // [rsp+0h] [rbp-48h] BYREF

  if ( a3 && a3 != KiDynamicTraceCallouts[-(a2 != 0) + 3] )
  {
    return (unsigned int)-1073741790;
  }
  SystemServiceTraceTable = KiGetSystemServiceTraceTable();
  if ( !SystemServiceTraceTable )
  {
    return (unsigned int)-1073741670;
  }
  for ( i = 0; *a1; i = (1025 * (i + v12)) ^ ((1025 * (i + v12)) >> 6) )
  {
    v12 = (char)*a1++;
  }
  for ( j = 0; ; ++j )
  {
    if ( j >= 0x1EA )
    {
      return (unsigned int)-1073741275;
    }
    v14 = SystemServiceTraceTable + ((unsigned __int64)j << 6);
    if ( i == *(_DWORD *)(v14 + 52) )
    {
      break;
    }
  }
  if ( v14 == -16LL )
  {
    return (unsigned int)-1073741275;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v16 = (AutoBoost *)KeAbPreAcquire((__int64)&KiSystemServiceTraceCallbackLock, 0LL, 0LL, v10);
  v18 = _interlockedbittestandset64((volatile signed __int32 *)&KiSystemServiceTraceCallbackLock, 0LL);
  v19 = v16;
  if ( v18 )
  {
    ExfAcquirePushLockExclusiveEx(
      &KiSystemServiceTraceCallbackLock,
      v16,
      (struct _KTHREAD *)&KiSystemServiceTraceCallbackLock);
  }
  if ( v19 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v19, v17);
    }
    else
    {
      *((_BYTE *)v19 + 10) = 1;
    }
  }
  v20 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL;
  v21 = -a2;
  v22 = *(_BYTE *)(v14 - (v21 != 0) + 57);
  if ( !a3 )
  {
    if ( v22 )
    {
      if ( !--KiSystemServiceTraceCallbackCount )
      {
        _InterlockedAnd(&KiDynamicTraceMask, 0xFFFFFFFE);
      }
      *(_BYTE *)(v14 - (v21 != 0) + 57) = 0;
      _InterlockedOr(v25, 0);
      while ( KiSystemServiceTraceCallbacksActive )
      {
        _mm_pause();
      }
      *(_QWORD *)(v20 + v14 + 72) = 0LL;
    }
    goto LABEL_31;
  }
  if ( !v22 )
  {
    *(_QWORD *)(v20 + v14 + 72) = a4;
    _InterlockedOr(v25, 0);
    v23 = KiSystemServiceTraceCallbackCount + 1;
    *(_BYTE *)(v14 - (v21 != 0) + 57) = 1;
    KiSystemServiceTraceCallbackCount = v23;
    if ( v23 == 1 )
    {
      _InterlockedOr(&KiDynamicTraceMask, 1u);
    }
LABEL_31:
    v8 = 0;
    goto LABEL_32;
  }
  v8 = -1073740008;
LABEL_32:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiSystemServiceTraceCallbackLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KiSystemServiceTraceCallbackLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiSystemServiceTraceCallbackLock);
  KeLeaveCriticalRegion();
  return v8;
}
