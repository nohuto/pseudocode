/*
 * XREFs of PopFxAcpiForwardPepWorkRequest
 * Callers:
 *     PopFxProcessWork
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoReleaseRemoveLockEx
 *     KeSetEvent
 *     PopFxBugCheck
 */

void __fastcall PopFxAcpiForwardPepWorkRequest(ULONG_PTR BugCheckParameter2, int *a2)
{
  _IO_REMOVE_LOCK *v2; // rbx
  __m256i v3; // [rsp+20h] [rbp-28h] BYREF

  memset(&v3, 0, 28);
  if ( !*(_QWORD *)(BugCheckParameter2 + 80) )
  {
    PopFxBugCheck(0x668uLL, BugCheckParameter2, *a2, 0LL);
  }
  v2 = (_IO_REMOVE_LOCK *)(BugCheckParameter2 + 312);
  _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 316));
  if ( *(_BYTE *)(BugCheckParameter2 + 312) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(BugCheckParameter2 + 316), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(BugCheckParameter2 + 320), 0, 0);
    }
  }
  else
  {
    v3.m256i_i64[0] = 0LL;
    *(_OWORD *)&v3.m256i_u64[1] = *((unsigned __int64 *)&PopFxPlatformInterface + 1);
    v3.m256i_i64[3] = (__int64)a2;
    guard_dispatch_icall_no_overrides((__int64)&v3);
    IoReleaseRemoveLockEx(v2, (PVOID)0x77466F50, 0x20u);
  }
}
