/*
 * XREFs of RtlpStdLogCapturedStackTrace
 * Callers:
 *     RtlStdLogStackTrace
 * Callees:
 *     memmove
 *     RtlCompareMemory
 *     RtlpStdGetSpaceForTrace
 *     RtlpStdLockAcquire
 *     RtlpStdLockRelease
 */

__int64 __fastcall RtlpStdLogCapturedStackTrace(__int64 a1, __int64 a2, unsigned int a3)
{
  SIZE_T v4; // rsi
  __int64 v7; // rbx
  _RTL_SRWLOCK *v8; // r14
  __int64 i; // rbx
  unsigned __int16 v10; // dx
  __int64 SpaceForTrace; // rax
  __int64 v12; // rcx
  __int16 v13; // cx

  v4 = 8LL * *(unsigned __int16 *)(a2 + 14);
  v7 = 2LL * (a3 % *(_DWORD *)(a1 + 720));
  _InterlockedAdd((volatile signed __int32 *)(a1 + 176), 1u);
  v8 = (_RTL_SRWLOCK *)(a1 + 8 * v7);
  RtlpStdLockAcquire(v8 + 92);
  for ( i = *(_QWORD *)(a1 + 8 * v7 + 728); ; i = *(_QWORD *)i )
  {
    v10 = *(_WORD *)(a2 + 14);
    if ( !i )
    {
      break;
    }
    if ( *(_WORD *)(i + 14) == v10 && RtlCompareMemory((const void *)(i + 16), (const void *)(a2 + 16), v4) == v4 )
    {
      goto LABEL_8;
    }
  }
  SpaceForTrace = RtlpStdGetSpaceForTrace(a1, v10);
  i = SpaceForTrace;
  if ( !SpaceForTrace )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 200), 1u);
    goto LABEL_10;
  }
  memmove((void *)(SpaceForTrace + 16), (const void *)(a2 + 16), v4);
  *(_WORD *)(i + 14) = *(_WORD *)(a2 + 14);
  *(_WORD *)(i + 8) &= 0xF800u;
  v12 = 2LL * (a3 % *(_DWORD *)(a1 + 720));
  *(_QWORD *)i = *(_QWORD *)(a1 + 16LL * (a3 % *(_DWORD *)(a1 + 720)) + 728);
  *(_QWORD *)(a1 + 8 * v12 + 728) = i;
LABEL_8:
  v13 = *(_WORD *)(i + 8);
  if ( (v13 & 0x7FF) != 0x7FF )
  {
    *(_WORD *)(i + 8) = v13 ^ (v13 ^ (v13 + 1)) & 0x7FF;
  }
LABEL_10:
  RtlpStdLockRelease(v8 + 92);
  return i;
}
