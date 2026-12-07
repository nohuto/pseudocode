/*
 * XREFs of CcAcquireBcbLockAndVacbLock
 * Callers:
 *     CcDereferenceFileOffset
 *     CcExtendVacbArray
 *     CcPinFileData
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacbArray
 * Callees:
 *     ExAcquireFastMutex
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall CcAcquireBcbLockAndVacbLock(int a1, __int64 a2)
{
  unsigned __int64 *v3; // rdi
  signed __int64 result; // rax
  signed __int64 v5; // rbx

  if ( a1 )
  {
    ExAcquireFastMutex((PKGUARDED_MUTEX)(a2 + 288));
  }
  v3 = (unsigned __int64 *)(a2 + 104);
  result = KeAbPreAcquire((struct _KTHREAD *)(a2 + 104), 0LL);
  v5 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    result = ExfAcquirePushLockExclusiveEx(v3, (AutoBoost *)result, (struct _KTHREAD *)v3);
  }
  if ( v5 )
  {
    result = KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v5 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v5 + 10) = 1;
    }
  }
  return result;
}
