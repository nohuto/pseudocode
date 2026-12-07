/*
 * XREFs of RtlpStdLogCapturedStackTrace
 * Callers:
 *     RtlStdLogStackTrace
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memmove
 *     RtlCompareMemory
 *     RtlpStdGetSpaceForTrace
 */

KSPIN_LOCK __fastcall RtlpStdLogCapturedStackTrace(PKSPIN_LOCK SpinLock, __int64 a2, unsigned int a3)
{
  SIZE_T v4; // rsi
  __int64 v6; // rdx
  __int64 v8; // r14
  KSPIN_LOCK *v9; // r12
  KSPIN_LOCK i; // rbx
  unsigned __int16 v11; // dx
  KSPIN_LOCK SpaceForTrace; // rax
  __int64 v13; // rdx
  __int16 v14; // cx

  v4 = 8LL * *(unsigned __int16 *)(a2 + 14);
  v6 = a3 % *((_DWORD *)SpinLock + 180);
  v8 = 3 * v6;
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 44);
  v9 = &SpinLock[3 * (unsigned int)v6];
  LOBYTE(SpinLock[v8 + 93]) = KeAcquireSpinLockRaiseToDpc(v9 + 92);
  for ( i = SpinLock[v8 + 91]; ; i = *(_QWORD *)i )
  {
    v11 = *(_WORD *)(a2 + 14);
    if ( !i )
    {
      break;
    }
    if ( *(_WORD *)(i + 14) == v11 && RtlCompareMemory((const void *)(i + 16), (const void *)(a2 + 16), v4) == v4 )
    {
      goto LABEL_8;
    }
  }
  SpaceForTrace = RtlpStdGetSpaceForTrace((volatile signed __int32 *)SpinLock, v11);
  i = SpaceForTrace;
  if ( !SpaceForTrace )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 50, 1u);
    goto LABEL_11;
  }
  memmove((void *)(SpaceForTrace + 16), (const void *)(a2 + 16), v4);
  *(_WORD *)(i + 14) = *(_WORD *)(a2 + 14);
  *(_WORD *)(i + 8) &= 0xF800u;
  v13 = 3LL * (a3 % *((_DWORD *)SpinLock + 180));
  *(_QWORD *)i = SpinLock[3 * (a3 % *((_DWORD *)SpinLock + 180)) + 91];
  SpinLock[v13 + 91] = i;
LABEL_8:
  v14 = *(_WORD *)(i + 8);
  if ( (v14 & 0x7FF) != 0x7FF )
  {
    *(_WORD *)(i + 8) = v14 ^ (v14 ^ (v14 + 1)) & 0x7FF;
  }
LABEL_11:
  KeReleaseSpinLock(v9 + 92, SpinLock[v8 + 93]);
  return i;
}
