/*
 * XREFs of MiDereferencePerSessionProtos
 * Callers:
 *     MiDeletePartialCloneVads
 *     MiDeleteVad
 *     MiFinishCreateSection
 *     MiInsertInSystemSpace
 *     MiMapViewOfImageSection
 *     MiRemoveFromSystemSpace
 *     MiSectionDelete
 *     MiValidateSectionMap
 *     MiValidateSectionUnmap
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiDeletePerSessionProtos
 *     MiDereferenceSubsectionProtos
 */

_QWORD *__fastcall MiDereferencePerSessionProtos(__int64 *a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int *v3; // rbx
  __int64 v4; // rdi
  struct _KTHREAD *v7; // rdi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rsi
  __int64 v11; // rsi
  _QWORD *result; // rax
  unsigned int *v14; // rcx
  unsigned int *v15; // [rsp+50h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  v4 = *a1;
  v15 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v7 = (struct _KTHREAD *)(v4 + 40);
  v8 = (AutoBoost *)KeAbPreAcquire(v7, 0LL);
  v10 = v8;
  if ( _interlockedbittestandset64(&v7->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v7, v8, v7);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v11 = (__int64)(a1 + 16);
  if ( a1 != (__int64 *)-128LL )
  {
    do
    {
      MiDereferenceSubsectionProtos(v11, a2, (__int64 *)&v15);
      v11 = *(_QWORD *)(v11 + 16);
    }
    while ( v11 );
    v3 = v15;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v7->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&v7->Header.Lock);
  }
  result = (_QWORD *)KeAbPostRelease((ULONG_PTR)v7);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    result = &CurrentThread->152;
    if ( (_QWORD *)*result != result )
    {
      result = (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  while ( 1 )
  {
    v14 = v3;
    if ( !v3 )
    {
      break;
    }
    v3 = *(unsigned int **)v3;
    result = (_QWORD *)MiDeletePerSessionProtos(v14);
  }
  return result;
}
